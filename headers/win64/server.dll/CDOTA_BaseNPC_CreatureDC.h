#pragma once

class CDOTA_BaseNPC_CreatureDC : public CDOTA_BaseNPC_Creature /*0x0*/  // sizeof 0x1BE8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1BA8]; // offset 0x0
    bool m_bIsSpeaking; // offset 0x1BA8, size 0x1, align 1
    char _pad_1BA9[0x3]; // offset 0x1BA9
    GameTime_t m_flLastSpeakTime; // offset 0x1BAC, size 0x4, align 255
    GameTime_t m_AbandonOrderTime; // offset 0x1BB0, size 0x4, align 255
    GameTime_t m_WaitUntilTime; // offset 0x1BB4, size 0x4, align 255
    float32 m_flWaitAfterAbilityTime; // offset 0x1BB8, size 0x4, align 4
    CHandle< CDOTABaseAbility > m_hOrderAbility; // offset 0x1BBC, size 0x4, align 4
    int32 m_nRewardWeight; // offset 0x1BC0, size 0x4, align 4
    GameTime_t m_NextBossLaughTime; // offset 0x1BC4, size 0x4, align 255
    bool m_bSpokeBossIntro; // offset 0x1BC8, size 0x1, align 1
    char _pad_1BC9[0x3]; // offset 0x1BC9
    GameTime_t m_NextRetreatTime; // offset 0x1BCC, size 0x4, align 255
    bool m_bIsElite; // offset 0x1BD0, size 0x1, align 1
    char _pad_1BD1[0x3]; // offset 0x1BD1
    int32 m_nEliteNameIndex; // offset 0x1BD4, size 0x4, align 4
    int32 m_nEliteSurnameIndex; // offset 0x1BD8, size 0x4, align 4
    uint32 m_nEliteTypeMask; // offset 0x1BDC, size 0x4, align 4
    int32 m_nOptionalObjectiveVIPIndex; // offset 0x1BE0, size 0x4, align 4
    char _pad_1BE4[0x4]; // offset 0x1BE4
};
