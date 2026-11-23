// Copyright Ricopin 2026. All Rights Reserved.
#include "ColorBlindFriendlyBlueprintsSettings.h"
#include "Modules/ModuleManager.h"

class FColorBlindFriendlyBlueprintsModule : public IModuleInterface
{
public:
	virtual void StartupModule() override
	{
		// The palette chosen last time, before the first graph is drawn. It is changed in
		// Editor Preferences > Plugins > Color Blind Friendly Blueprints, which applies it right away.
		UColorBlindFriendlyBlueprintsSettings::ApplyPalette(GetDefault<UColorBlindFriendlyBlueprintsSettings>()->Palette);
	}
};

IMPLEMENT_MODULE(FColorBlindFriendlyBlueprintsModule, ColorBlindFriendlyBlueprints)
