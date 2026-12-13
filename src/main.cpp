#include <Geode/Geode.hpp>
#include <Geode/modify/DrawGridLayer.hpp>

using namespace geode::prelude;

// DrawGridLayer::update computes the editor music-preview playhead position
// from the effect-trigger and speed-trigger arrays. Temporarily replacing
// those arrays with empty arrays makes the playhead use only the level's
// starting speed while the editor's music preview is active.
//
// The arrays are restored immediately after the original update call. A real
// playtest is not affected because it uses PlaybackMode::Playing.
class $modify(IgnoreTriggersMusicPreviewGrid, DrawGridLayer) {
    void update(float dt) {
        auto* editor = this->m_editorLayer;
        auto* editorUI = editor ? editor->m_editorUI : nullptr;

        const bool musicPreviewActive =
            editor &&
            editorUI &&
            editor->m_playbackMode == PlaybackMode::Not &&
            editorUI->m_playbackActive;

        const bool ignoreTriggers =
            Mod::get()->getSettingValue<bool>("ignore-triggers");

        if (!ignoreTriggers || !musicPreviewActive) {
            DrawGridLayer::update(dt);
            return;
        }

        // Keep these empty arrays alive for the lifetime of the mod. They are
        // only substituted for the duration of this one update call.
        static cocos2d::CCArray* emptyEffects = [] {
            auto* array = cocos2d::CCArray::create();
            array->retain();
            return array;
        }();

        static cocos2d::CCArray* emptySpeeds = [] {
            auto* array = cocos2d::CCArray::create();
            array->retain();
            return array;
        }();

        auto* const originalEffects = this->m_effectGameObjects;
        auto* const originalSpeeds = this->m_speedObjects;

        this->m_effectGameObjects = emptyEffects;
        this->m_speedObjects = emptySpeeds;

        DrawGridLayer::update(dt);

        this->m_effectGameObjects = originalEffects;
        this->m_speedObjects = originalSpeeds;
    }
};
