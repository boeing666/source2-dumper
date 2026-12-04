#pragma once

enum EDarkCarnivalGameModeModifierType : uint32_t  // sizeof 0x4
{
    ModifierTypeInvalid = -1,
    ModifierTypeBlessing = 0,
    ModifierTypeArcanaCard = 1,
    ModifierTypeElite = 2,
    ModifierTypeEldritch = 3,
    ModifierTypeCount = 4,
};
