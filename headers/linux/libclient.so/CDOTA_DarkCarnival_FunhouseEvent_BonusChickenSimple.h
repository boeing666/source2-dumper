#pragma once

class CDOTA_DarkCarnival_FunhouseEvent_BonusChickenSimple : public CDOTA_DarkCarnival_FunhouseLogicEntity /*0x0*/  // sizeof 0x800, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x7E8]; // offset 0x0
    CHandle< C_BaseEntity > m_hSpawner; // offset 0x7E8, size 0x4, align 4
    bool m_bSpawnedChicken; // offset 0x7EC, size 0x1, align 1
    char _pad_07ED[0x3]; // offset 0x7ED
    CHandle< C_DOTA_BaseNPC > m_hChicken; // offset 0x7F0, size 0x4, align 4
    float32 m_flTimeLeft; // offset 0x7F4, size 0x4, align 4
    CHandle< CDOTA_DarkCarnival_Logic_Airlock > m_hAirlock; // offset 0x7F8, size 0x4, align 4
    char _pad_07FC[0x4]; // offset 0x7FC
};
