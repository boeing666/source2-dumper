#pragma once

enum EDarkCarnivalAchievementRequirementType : uint32_t  // sizeof 0x4
{
    EDarkCarnivalAchievementRequirement_Stat = 0,
    EDarkCarnivalAchievementRequirement_EventAction = 1,
    EDarkCarnivalAchievementRequirement_EventActionCollection = 2,
    EDarkCarnivalAchievementRequirement_AllAchievements = 3,
    EDarkCarnivalAchievementRequirement_SouvenirCollection = 4,
    EDarkCarnivalAchievementRequirement_AntiqueCollection = 5,
};
