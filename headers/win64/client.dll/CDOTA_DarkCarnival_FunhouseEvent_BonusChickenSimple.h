#pragma once

class CDOTA_DarkCarnival_FunhouseEvent_BonusChickenSimple : public CDOTA_DarkCarnival_FunhouseLogicEntity /*0x0*/  // sizeof 0x688, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x670]; // offset 0x0
    CHandle< C_BaseEntity > m_hSpawner; // offset 0x670, size 0x4, align 4
    bool m_bSpawnedChicken; // offset 0x674, size 0x1, align 1
    char _pad_0675[0x3]; // offset 0x675
    CHandle< C_DOTA_BaseNPC > m_hChicken; // offset 0x678, size 0x4, align 4
    float32 m_flTimeLeft; // offset 0x67C, size 0x4, align 4
    CHandle< CDOTA_DarkCarnival_Logic_Airlock > m_hAirlock; // offset 0x680, size 0x4, align 4
    char _pad_0684[0x4]; // offset 0x684
};
