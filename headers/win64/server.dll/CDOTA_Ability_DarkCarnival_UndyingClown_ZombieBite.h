#pragma once

class CDOTA_Ability_DarkCarnival_UndyingClown_ZombieBite : public CDOTABaseAbility /*0x0*/  // sizeof 0x590, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x580]; // offset 0x0
    VectorWS m_vBiteCenter; // offset 0x580, size 0xC, align 4
    ParticleIndex_t m_nTelegraphFXIndex; // offset 0x58C, size 0x4, align 255
};
