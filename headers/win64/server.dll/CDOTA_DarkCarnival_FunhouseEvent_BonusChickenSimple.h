#pragma once

class CDOTA_DarkCarnival_FunhouseEvent_BonusChickenSimple : public CDOTA_DarkCarnival_FunhouseLogicEntity /*0x0*/  // sizeof 0x530, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x518]; // offset 0x0
    CHandle< CBaseEntity > m_hSpawner; // offset 0x518, size 0x4, align 4
    bool m_bSpawnedChicken; // offset 0x51C, size 0x1, align 1
    char _pad_051D[0x3]; // offset 0x51D
    CHandle< CDOTA_BaseNPC > m_hChicken; // offset 0x520, size 0x4, align 4
    float32 m_flTimeLeft; // offset 0x524, size 0x4, align 4
    CHandle< CDOTA_DarkCarnival_Logic_Airlock > m_hAirlock; // offset 0x528, size 0x4, align 4
    char _pad_052C[0x4]; // offset 0x52C
};
