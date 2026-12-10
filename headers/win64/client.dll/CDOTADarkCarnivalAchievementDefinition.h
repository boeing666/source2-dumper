#pragma once

class CDOTADarkCarnivalAchievementDefinition  // sizeof 0x58, align 0x8 (client) {MGetKV3ClassDefaults MVDataRoot}
{
public:
    DarkCarnivalAchievementID_t m_unAchievementID; // offset 0x0, size 0x4, align 255 | MVDataUniqueMonotonicInt MPropertyAttributeEditor
    char _pad_0004[0xC]; // offset 0x4
    CUtlString m_sLocDescription; // offset 0x10, size 0x8, align 8
    CUtlString m_sLocSecretDescription; // offset 0x18, size 0x8, align 8
    CUtlString m_sUnlockEventAction; // offset 0x20, size 0x8, align 8
    CUtlString m_sRewardEventAction; // offset 0x28, size 0x8, align 8
    CUtlVector< DarkCarnivalAchievementRequirement_t > m_vecRequirements; // offset 0x30, size 0x18, align 8
    bool m_bHideProgress; // offset 0x48, size 0x1, align 1
    bool m_bRequiresAct2Chapter2; // offset 0x49, size 0x1, align 1
    bool m_bHideRewardUntilAct2Chapter2; // offset 0x4A, size 0x1, align 1
    bool m_bSecretReward; // offset 0x4B, size 0x1, align 1
    char _pad_004C[0xC]; // offset 0x4C
};
