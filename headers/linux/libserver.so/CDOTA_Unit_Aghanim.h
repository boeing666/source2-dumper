#pragma once

class CDOTA_Unit_Aghanim : public CDOTA_BaseNPC_CreatureDCBoss /*0x0*/  // sizeof 0x1F70, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1F38]; // offset 0x0
    VectorWS m_vHomePosition; // offset 0x1F38, size 0xC, align 4
    VectorWS m_vLastBlinkLocation; // offset 0x1F44, size 0xC, align 4
    GameTime_t m_flNextLaughTime; // offset 0x1F50, size 0x4, align 255
    bool m_bRambleFinished; // offset 0x1F54, size 0x1, align 1
    char _pad_1F55[0x3]; // offset 0x1F55
    int32 m_nAttackPatternIndex; // offset 0x1F58, size 0x4, align 4
    int32 m_nPhaseIndex; // offset 0x1F5C, size 0x4, align 4
    int32 m_nCurrentAttacksBetweenTeleport; // offset 0x1F60, size 0x4, align 4
    int32 m_nNumAttacksBeforeTeleport; // offset 0x1F64, size 0x4, align 4
    bool m_bReturnHome; // offset 0x1F68, size 0x1, align 1
    bool m_bHasLeveledUp; // offset 0x1F69, size 0x1, align 1
    char _pad_1F6A[0x6]; // offset 0x1F6A
};
