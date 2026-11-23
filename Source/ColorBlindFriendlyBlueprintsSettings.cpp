// Copyright Ricopin 2026. All Rights Reserved.
#include "ColorBlindFriendlyBlueprintsSettings.h"

#include "Framework/Application/SlateApplication.h"
#include "GraphEditorSettings.h"

#define LOCTEXT_NAMESPACE "ColorBlindFriendlyBlueprints"

UColorBlindFriendlyBlueprintsSettings::UColorBlindFriendlyBlueprintsSettings()
{
}

/** A color as 0xRRGGBB in sRGB, which is how Tools/palette.json writes them; the settings want linear colors. */
static FLinearColor Srgb(uint32 Rgb)
{
	return FLinearColor::FromSRGBColor(FColor((Rgb >> 16) & 0xFF, (Rgb >> 8) & 0xFF, Rgb & 0xFF));
}

/**
 * The first case sets the colors the engine starts with (the same values as its constructor in
 * GraphEditorSettings.cpp). The others are the palettes of the documentation (Tools/palette.json);
 * one that doesn't change a color has the default palette's, so each case sets every color.
 * When palette.json changes, change this too.
 */
void UColorBlindFriendlyBlueprintsSettings::ApplyPalette(EColorBlindPalette Palette)
{
	UGraphEditorSettings* Graph = GetMutableDefault<UGraphEditorSettings>();

	switch (Palette)
	{
	case EColorBlindPalette::None:   // default: the colors the engine starts with (GraphEditorSettings.cpp)
		Graph->ExecutionPinTypeColor = FLinearColor(1.0f, 1.0f, 1.0f, 1.0f);
		Graph->BooleanPinTypeColor = FLinearColor(0.300000f, 0.0f, 0.0f, 1.0f);
		Graph->BytePinTypeColor = FLinearColor(0.0f, 0.160000f, 0.131270f, 1.0f);
		Graph->IntPinTypeColor = FLinearColor(0.013575f, 0.770000f, 0.429609f, 1.0f);
		Graph->IndexPinTypeColor = FLinearColor(0.013575f, 0.770000f, 0.429609f, 1.0f);
		Graph->Int64PinTypeColor = FLinearColor(0.413575f, 0.770000f, 0.429609f, 1.0f);
		Graph->FloatPinTypeColor = FLinearColor(0.357667f, 1.0f, 0.060000f, 1.0f);
		Graph->DoublePinTypeColor = FLinearColor(0.039216f, 0.666667f, 0.0f, 1.0f);
		Graph->RealPinTypeColor = FLinearColor(0.039216f, 0.666667f, 0.0f, 1.0f);
		Graph->PureFunctionCallNodeTitleColor = FLinearColor(0.4f, 0.850000f, 0.350000f, 1.0f);
		Graph->NamePinTypeColor = FLinearColor(0.607717f, 0.224984f, 1.0f, 1.0f);
		Graph->StringPinTypeColor = FLinearColor(1.0f, 0.0f, 0.660537f, 1.0f);
		Graph->TextPinTypeColor = FLinearColor(0.8f, 0.2f, 0.4f, 1.0f);
		Graph->VectorPinTypeColor = FLinearColor(1.0f, 0.591255f, 0.016512f, 1.0f);
		Graph->RotatorPinTypeColor = FLinearColor(0.353393f, 0.454175f, 1.0f, 1.0f);
		Graph->TransformPinTypeColor = FLinearColor(1.0f, 0.172585f, 0.0f, 1.0f);
		Graph->ObjectPinTypeColor = FLinearColor(0.0f, 0.4f, 0.910000f, 1.0f);
		Graph->DelegatePinTypeColor = FLinearColor(1.0f, 0.04f, 0.04f, 1.0f);
		Graph->ClassPinTypeColor = FLinearColor(0.1f, 0.0f, 0.5f, 1.0f);
		Graph->StructPinTypeColor = FLinearColor(0.0f, 0.1f, 0.6f, 1.0f);
		Graph->InterfacePinTypeColor = FLinearColor(0.8784f, 1.0f, 0.4f, 1.0f);
		Graph->DefaultPinTypeColor = FLinearColor(0.750000f, 0.6f, 0.4f, 1.0f);
		Graph->EventNodeTitleColor = FLinearColor(1.f, 0.0f, 0.0f, 1.0f);
		Graph->ParentFunctionCallNodeTitleColor = FLinearColor(1.0f, 0.170000f, 0.0f, 1.0f);
		Graph->FunctionCallNodeTitleColor = FLinearColor(0.190525f, 0.583898f, 1.0f, 1.0f);
		break;

	case EColorBlindPalette::RedGreenSafe:   // red-green-safe
		Graph->ExecutionPinTypeColor = Srgb(0xFFFFFF);
		Graph->BooleanPinTypeColor = Srgb(0xCC79A7);
		Graph->BytePinTypeColor = Srgb(0x66D9C2);
		Graph->IntPinTypeColor = Srgb(0x009E73);
		Graph->IndexPinTypeColor = Srgb(0x009E73);
		Graph->Int64PinTypeColor = Srgb(0xC8F0E0);
		Graph->FloatPinTypeColor = Srgb(0xE69F00);
		Graph->DoublePinTypeColor = Srgb(0xE69F00);
		Graph->RealPinTypeColor = Srgb(0xE69F00);
		Graph->PureFunctionCallNodeTitleColor = Srgb(0xE69F00);
		Graph->NamePinTypeColor = Srgb(0xB39DDB);
		Graph->StringPinTypeColor = Srgb(0xBBBBBB);
		Graph->TextPinTypeColor = Srgb(0xF5B8D6);
		Graph->VectorPinTypeColor = Srgb(0xF0E442);
		Graph->RotatorPinTypeColor = Srgb(0x9FB6FF);
		Graph->TransformPinTypeColor = Srgb(0xA6761D);
		Graph->ObjectPinTypeColor = Srgb(0x56B4E9);
		Graph->DelegatePinTypeColor = Srgb(0xD55E00);
		Graph->ClassPinTypeColor = Srgb(0x5900BC);
		Graph->StructPinTypeColor = Srgb(0x0059CB);
		Graph->InterfacePinTypeColor = Srgb(0xF1FFAA);
		Graph->DefaultPinTypeColor = Srgb(0x888888);
		Graph->EventNodeTitleColor = Srgb(0xCC79A7);
		Graph->ParentFunctionCallNodeTitleColor = Srgb(0xCC79A7);
		Graph->FunctionCallNodeTitleColor = Srgb(0xB8A868);
		break;

	case EColorBlindPalette::BlueYellowSafe:   // blue-yellow-safe
		Graph->ExecutionPinTypeColor = Srgb(0xFFFFFF);
		Graph->BooleanPinTypeColor = Srgb(0xFF4F6D);
		Graph->BytePinTypeColor = Srgb(0xB0B0B0);
		Graph->IntPinTypeColor = Srgb(0x888888);
		Graph->IndexPinTypeColor = Srgb(0x888888);
		Graph->Int64PinTypeColor = Srgb(0xC8C8C8);
		Graph->FloatPinTypeColor = Srgb(0x7DFF4D);
		Graph->DoublePinTypeColor = Srgb(0x7DFF4D);
		Graph->RealPinTypeColor = Srgb(0x7DFF4D);
		Graph->PureFunctionCallNodeTitleColor = Srgb(0x7DFF4D);
		Graph->NamePinTypeColor = Srgb(0xCE93D8);
		Graph->StringPinTypeColor = Srgb(0x009E73);
		Graph->TextPinTypeColor = Srgb(0xFF9DE2);
		Graph->VectorPinTypeColor = Srgb(0xFFB000);
		Graph->RotatorPinTypeColor = Srgb(0xD070FF);
		Graph->TransformPinTypeColor = Srgb(0xFF8C1A);
		Graph->ObjectPinTypeColor = Srgb(0xAB47BC);
		Graph->DelegatePinTypeColor = Srgb(0xE53935);
		Graph->ClassPinTypeColor = Srgb(0x5900BC);
		Graph->StructPinTypeColor = Srgb(0x0059CB);
		Graph->InterfacePinTypeColor = Srgb(0xF1FFAA);
		Graph->DefaultPinTypeColor = Srgb(0x777777);
		Graph->EventNodeTitleColor = Srgb(0xFF7043);
		Graph->ParentFunctionCallNodeTitleColor = Srgb(0xFF7043);
		Graph->FunctionCallNodeTitleColor = Srgb(0x4F7F8F);
		break;

	case EColorBlindPalette::HighContrast:   // high-contrast
		Graph->ExecutionPinTypeColor = Srgb(0xFFFFFF);
		Graph->BooleanPinTypeColor = Srgb(0xFF6680);
		Graph->BytePinTypeColor = Srgb(0x00E0D0);
		Graph->IntPinTypeColor = Srgb(0x00FFC8);
		Graph->IndexPinTypeColor = Srgb(0x00FFC8);
		Graph->Int64PinTypeColor = Srgb(0xB8FFE0);
		Graph->FloatPinTypeColor = Srgb(0x7DFF4D);
		Graph->DoublePinTypeColor = Srgb(0x7DFF4D);
		Graph->RealPinTypeColor = Srgb(0x7DFF4D);
		Graph->PureFunctionCallNodeTitleColor = Srgb(0x7DFF4D);
		Graph->NamePinTypeColor = Srgb(0xE0A3FF);
		Graph->StringPinTypeColor = Srgb(0xFF66FF);
		Graph->TextPinTypeColor = Srgb(0xFFB3D1);
		Graph->VectorPinTypeColor = Srgb(0xFFE14D);
		Graph->RotatorPinTypeColor = Srgb(0xC0CCFF);
		Graph->TransformPinTypeColor = Srgb(0xFFAD5C);
		Graph->ObjectPinTypeColor = Srgb(0x33D1FF);
		Graph->DelegatePinTypeColor = Srgb(0xFF5C5C);
		Graph->ClassPinTypeColor = Srgb(0x5900BC);
		Graph->StructPinTypeColor = Srgb(0x0059CB);
		Graph->InterfacePinTypeColor = Srgb(0xF1FFAA);
		Graph->DefaultPinTypeColor = Srgb(0xC8C8C8);
		Graph->EventNodeTitleColor = Srgb(0xFF8C1A);
		Graph->ParentFunctionCallNodeTitleColor = Srgb(0xFF8C1A);
		Graph->FunctionCallNodeTitleColor = Srgb(0xA8C8E8);
		break;

	case EColorBlindPalette::Greyscale:   // greyscale
		Graph->ExecutionPinTypeColor = Srgb(0xFFFFFF);
		Graph->BooleanPinTypeColor = Srgb(0x5C5C5C);
		Graph->BytePinTypeColor = Srgb(0x8E8E8E);
		Graph->IntPinTypeColor = Srgb(0xC6C6C6);
		Graph->IndexPinTypeColor = Srgb(0xC6C6C6);
		Graph->Int64PinTypeColor = Srgb(0xC6C6C6);
		Graph->FloatPinTypeColor = Srgb(0xC6C6C6);
		Graph->DoublePinTypeColor = Srgb(0xC6C6C6);
		Graph->RealPinTypeColor = Srgb(0xC6C6C6);
		Graph->PureFunctionCallNodeTitleColor = Srgb(0xC6C6C6);
		Graph->NamePinTypeColor = Srgb(0x8E8E8E);
		Graph->StringPinTypeColor = Srgb(0x8E8E8E);
		Graph->TextPinTypeColor = Srgb(0x8E8E8E);
		Graph->VectorPinTypeColor = Srgb(0xFFFFFF);
		Graph->RotatorPinTypeColor = Srgb(0xC6C6C6);
		Graph->TransformPinTypeColor = Srgb(0x8E8E8E);
		Graph->ObjectPinTypeColor = Srgb(0x8E8E8E);
		Graph->DelegatePinTypeColor = Srgb(0x5C5C5C);
		Graph->ClassPinTypeColor = Srgb(0x5900BC);
		Graph->StructPinTypeColor = Srgb(0x0059CB);
		Graph->InterfacePinTypeColor = Srgb(0xF1FFAA);
		Graph->DefaultPinTypeColor = Srgb(0x6E6E6E);
		Graph->EventNodeTitleColor = Srgb(0xFFFFFF);
		Graph->ParentFunctionCallNodeTitleColor = Srgb(0xFFFFFF);
		Graph->FunctionCallNodeTitleColor = Srgb(0xB8B8B8);
		break;
	}

	// Graphs read these colors when they draw; draw everything again.
	if (FSlateApplication::IsInitialized())
	{
		FSlateApplication::Get().InvalidateAllWidgets(false);
	}
}

#if WITH_EDITOR
FText UColorBlindFriendlyBlueprintsSettings::GetSectionText() const
{
	return LOCTEXT("SectionText", "Color Blind Friendly Blueprints");
}

void UColorBlindFriendlyBlueprintsSettings::PostEditChangeProperty(FPropertyChangedEvent& PropertyChangedEvent)
{
	Super::PostEditChangeProperty(PropertyChangedEvent);
	if (PropertyChangedEvent.GetPropertyName() == GET_MEMBER_NAME_CHECKED(UColorBlindFriendlyBlueprintsSettings, Palette))
	{
		ApplyPalette(Palette);
	}
}
#endif

#undef LOCTEXT_NAMESPACE
