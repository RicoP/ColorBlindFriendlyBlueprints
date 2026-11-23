# Color Blind Friendly Blueprints

An editor plugin (C++, editor only) that switches the pin and node title colors of the Blueprint
editor between color-blindness friendly palettes, live: open graphs redraw at once.

## Use

**Editor Preferences > Plugins > Color Blind Friendly Blueprints**: a dropdown with the
palettes. The choice applies at once. The first entry, **Default (Unreal editor)**, is the
`default` palette and the one used until you pick another.

The choice is saved in the user's editor settings and applied when the editor starts.

## Palettes

They are the palettes of the documentation: `default` (the Unreal editor look), `red-green-safe`,
`blue-yellow-safe`, `high-contrast` and `greyscale`. Their colors are hard-coded in a table at the
top of `Source/ColorBlindFriendlyBlueprintsSettings.cpp` (no file is read), complete for every palette. The
dropdown is the enum `EColorBlindPalette`. When the documentation's `Tools/palette.json` changes,
change the table too; a new palette needs a table entry and an enum entry.

## What changes

The pin type colors (exec, boolean, byte, integer, integer64, float and double, name, string,
text, vector, rotator, transform, object, delegate, class, struct, interface, other) and the title
colors of events and parent calls (the palette's `border-event`), function calls
(`border-call`) and pure function calls (the float color), by setting the values of
`UGraphEditorSettings` (Editor Preferences > Graph Editor). **None** puts back the values those
settings had when the editor started.

Not changed: node titles whose color is fixed in the engine's code (casts, Timeline, Switch),
the node body, the comment box color, and anything outside Blueprint-style graphs' pin and title
colors.

## Install

Copy the `ColorBlindFriendlyBlueprints` folder into a project's `Plugins` folder and build the project's
editor target (the plugin has C++ code). It needs no other plugin.
