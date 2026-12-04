#pragma once

class CDOTA_Unit_Aghanim : public CDOTA_BaseNPC_CreatureDCBoss /*0x0*/  // sizeof 0x1C98, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1C60]; // offset 0x0
    VectorWS m_vHomePosition; // offset 0x1C60, size 0xC, align 4
    VectorWS m_vLastBlinkLocation; // offset 0x1C6C, size 0xC, align 4
    GameTime_t m_flNextLaughTime; // offset 0x1C78, size 0x4, align 255
    bool m_bRambleFinished; // offset 0x1C7C, size 0x1, align 1
    char _pad_1C7D[0x3]; // offset 0x1C7D
    int32 m_nAttackPatternIndex; // offset 0x1C80, size 0x4, align 4
    int32 m_nPhaseIndex; // offset 0x1C84, size 0x4, align 4
    int32 m_nCurrentAttacksBetweenTeleport; // offset 0x1C88, size 0x4, align 4
    int32 m_nNumAttacksBeforeTeleport; // offset 0x1C8C, size 0x4, align 4
    bool m_bReturnHome; // offset 0x1C90, size 0x1, align 1
    bool m_bHasLeveledUp; // offset 0x1C91, size 0x1, align 1
    char _pad_1C92[0x6]; // offset 0x1C92
};
