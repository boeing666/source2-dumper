#pragma once

class CDOTA_Modifier_DarkCarnival_OptionalObjective_Escort : public CDOTA_Buff /*0x0*/  // sizeof 0x1BD8, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B80]; // offset 0x0
    CHandle< C_BaseEntity > m_hLeaderHintHero; // offset 0x1B80, size 0x4, align 4
    char _pad_1B84[0x1C]; // offset 0x1B84
    CHandle< C_BaseEntity > m_hLeader; // offset 0x1BA0, size 0x4, align 4
    CHandle< C_BaseEntity > m_hFollowOrderTarget; // offset 0x1BA4, size 0x4, align 4
    VectorWS m_vFollowLeaderPos; // offset 0x1BA8, size 0xC, align 4
    int32 m_nMiningCrystal; // offset 0x1BB4, size 0x4, align 4
    int32 m_nApproachCrystal; // offset 0x1BB8, size 0x4, align 4
    GameTime_t m_flApproachStartTime; // offset 0x1BBC, size 0x4, align 255
    int32 m_nCrystalsMined; // offset 0x1BC0, size 0x4, align 4
    uint32 m_unCrystalsMinedMask; // offset 0x1BC4, size 0x4, align 4
    bool m_bHasStartedMoving; // offset 0x1BC8, size 0x1, align 1
    char _pad_1BC9[0x3]; // offset 0x1BC9
    float32 m_flMiningProgress; // offset 0x1BCC, size 0x4, align 4
    GameTime_t m_flNextWorkGestureTime; // offset 0x1BD0, size 0x4, align 255
    char _pad_1BD4[0x4]; // offset 0x1BD4
};
