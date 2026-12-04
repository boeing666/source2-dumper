#pragma once

class C_PhysPropClientside : public C_BreakableProp /*0x0*/  // sizeof 0xDB0, align 0x10 [vtable] (client)
{
public:
    char _pad_0000[0xD90]; // offset 0x0
    GameTime_t m_fDeathTime; // offset 0xD90, size 0x4, align 255 | MNotSaved
    VectorWS m_vecDamagePosition; // offset 0xD94, size 0xC, align 4 | MNotSaved
    Vector m_vecDamageDirection; // offset 0xDA0, size 0xC, align 4 | MNotSaved
    DamageTypes_t m_nDamageType; // offset 0xDAC, size 0x4, align 4 | MNotSaved
};
