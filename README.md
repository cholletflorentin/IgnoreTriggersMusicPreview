# Ignore Triggers Music Preview

Mod Geode pour Geometry Dash **2.2091 / Windows 64 bits**.

## Fonctionnement

Le réglage `Ignore All Triggers` est activé par défaut.

Pendant la prévisualisation musicale lancée depuis l'éditeur, le mod retire temporairement de la mise à jour les listes de triggers d'effets et de vitesse utilisées pour calculer la position de la barre de lecture. La barre avance donc avec la vitesse de départ du niveau, sans être décalée par les Speed Changers, Reverse ou autres triggers pris en compte par ce calcul.

Les listes originales sont restaurées immédiatement après la mise à jour. Le réglage n'agit pas pendant un playtest (`PlaybackMode::Playing`) et ne modifie pas les données sauvegardées du niveau.

Tu peux activer ou désactiver la fonction dans **Geode > Mods > Ignore Triggers Music Preview > Settings**.

## Compiler sur Windows

### Prérequis

- Geometry Dash 2.2091.
- Geode **v6.1.0** ou une version ultérieure compatible avec GD 2.2091.
- Geode CLI installé et disponible dans `PATH`.
- Geode SDK installé/configuré pour le CLI (`GEODE_SDK`).
- CMake et Visual Studio 2022 avec la charge de travail **Développement Desktop en C++**.

### Compilation

1. Extraire entièrement le ZIP dans un dossier normal.
2. Ouvrir `build.bat`.
3. Le script lance `geode build`.
4. À la fin, récupérer le fichier `.geode` généré dans le dossier de sortie indiqué par le CLI.
5. Installer le fichier dans `Geometry Dash/geode/mods/` ou utiliser le gestionnaire de mods Geode.

Compilation manuelle depuis le dossier du projet :

```bat
geode build
```

## Limites et précautions

- Le ZIP contient le **projet source prêt à compiler**, pas un fichier `.geode` déjà compilé.
- La compilation n'a pas été exécutée dans cet environnement : le Geode CLI et le SDK Windows n'y sont pas installés.
- Le résultat doit être testé en jeu. Fais d'abord un essai sur une copie de ton niveau.
- Le mod ne neutralise pas les triggers pendant le gameplay ou un playtest normal.

## Liens utiles

- Geode : https://github.com/geode-sdk/geode/releases
- Exemple officiel de projet : https://github.com/geode-sdk/example-mod
- Documentation Geode CLI : https://docs.geode-sdk.org/getting-started/cli
