// Copyright Ricopin 2026. All Rights Reserved.
// The setting that picks the palette of the Blueprint editor's pin and node title colors.

#pragma once

#include "CoreMinimal.h"
#include "Engine/DeveloperSettings.h"
#include "ColorBlindFriendlyBlueprintsSettings.generated.h"

/** The palettes of the documentation (Tools/palette.json), as the dropdown lists them. */
UENUM()
enum class EColorBlindPalette : uint8
{
	None UMETA(DisplayName = "Default (Unreal editor)"),
	RedGreenSafe UMETA(DisplayName = "Red-green safe (protanopia, deuteranopia)"),
	BlueYellowSafe UMETA(DisplayName = "Blue-yellow safe (tritanopia)"),
	HighContrast UMETA(DisplayName = "High contrast"),
	Greyscale UMETA(DisplayName = "Greyscale (achromatopsia, print)"),
};

/**
 * Editor Preferences > Plugins > Color Blind Friendly Blueprints. The palettes come from the documentation's
 * Tools/palette.json (hard-coded in the .cpp), so the editor and the docs use the same colors. The first entry is the palette "default", the Unreal editor look.
 */
UCLASS(config = EditorPerProjectUserSettings, meta = (DisplayName = "Color Blind Friendly Blueprints"))
class UColorBlindFriendlyBlueprintsSettings : public UDeveloperSettings
{
	GENERATED_BODY()

public:
	UColorBlindFriendlyBlueprintsSettings();

	/** The palette for the pin and node title colors of the Blueprint editor. It applies at once. */
	UPROPERTY(config, EditAnywhere, Category = "Palette")
	EColorBlindPalette Palette = EColorBlindPalette::None;

	virtual FName GetCategoryName() const override { return TEXT("Plugins"); }

#if WITH_EDITOR
	virtual FText GetSectionText() const override;
	virtual void PostEditChangeProperty(FPropertyChangedEvent& PropertyChangedEvent) override;
#endif

	/** Set the colors of UGraphEditorSettings to a palette and redraw. */
	static void ApplyPalette(EColorBlindPalette Palette);
};
