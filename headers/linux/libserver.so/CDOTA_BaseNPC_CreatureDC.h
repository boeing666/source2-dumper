#pragma once

class CDOTA_BaseNPC_CreatureDC : public CDOTA_BaseNPC_Creature /*0x0*/  // sizeof 0x1EC0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1E84]; // offset 0x0
    bool m_bIsSpeaking; // offset 0x1E84, size 0x1, align 1
    char _pad_1E85[0x3]; // offset 0x1E85
    GameTime_t m_flLastSpeakTime; // offset 0x1E88, size 0x4, align 255
    GameTime_t m_AbandonOrderTime; // offset 0x1E8C, size 0x4, align 255
    GameTime_t m_WaitUntilTime; // offset 0x1E90, size 0x4, align 255
    float32 m_flWaitAfterAbilityTime; // offset 0x1E94, size 0x4, align 4
    CHandle< CDOTABaseAbility > m_hOrderAbility; // offset 0x1E98, size 0x4, align 4
    int32 m_nRewardWeight; // offset 0x1E9C, size 0x4, align 4
    GameTime_t m_NextBossLaughTime; // offset 0x1EA0, size 0x4, align 255
    bool m_bSpokeBossIntro; // offset 0x1EA4, size 0x1, align 1
    char _pad_1EA5[0x3]; // offset 0x1EA5
    GameTime_t m_NextRetreatTime; // offset 0x1EA8, size 0x4, align 255
    bool m_bIsElite; // offset 0x1EAC, size 0x1, align 1
    char _pad_1EAD[0x3]; // offset 0x1EAD
    int32 m_nEliteNameIndex; // offset 0x1EB0, size 0x4, align 4
    int32 m_nEliteSurnameIndex; // offset 0x1EB4, size 0x4, align 4
    uint32 m_nEliteTypeMask; // offset 0x1EB8, size 0x4, align 4
    int32 m_nOptionalObjectiveVIPIndex; // offset 0x1EBC, size 0x4, align 4
};
