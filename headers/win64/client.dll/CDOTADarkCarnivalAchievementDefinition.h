#pragma once

class CDOTADarkCarnivalAchievementDefinition  // sizeof 0x50, align 0x8 (client) {MGetKV3ClassDefaults MVDataRoot}
{
public:
    DarkCarnivalAchievementID_t m_unAchievementID; // offset 0x0, size 0x4, align 255 | MVDataUniqueMonotonicInt MPropertyAttributeEditor
    char _pad_0004[0xC]; // offset 0x4
    CUtlString m_sLocDescription; // offset 0x10, size 0x8, align 8
    CUtlString m_sUnlockEventAction; // offset 0x18, size 0x8, align 8
    CUtlString m_sRewardEventAction; // offset 0x20, size 0x8, align 8
    CUtlVector< DarkCarnivalAchievementRequirement_t > m_vecRequirements; // offset 0x28, size 0x18, align 8
    bool m_bHideProgress; // offset 0x40, size 0x1, align 1
    bool m_bRequiresAct2Chapter2; // offset 0x41, size 0x1, align 1
    bool m_bHideRewardUntilAct2Chapter2; // offset 0x42, size 0x1, align 1
    char _pad_0043[0xD]; // offset 0x43
};
