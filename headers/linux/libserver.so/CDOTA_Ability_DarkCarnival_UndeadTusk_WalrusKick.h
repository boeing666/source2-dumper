#pragma once

class CDOTA_Ability_DarkCarnival_UndeadTusk_WalrusKick : public CDOTABaseAbility /*0x0*/  // sizeof 0x878, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x85C]; // offset 0x0
    VectorWS m_vKickCenter; // offset 0x85C, size 0xC, align 4
    Vector m_vKickDir; // offset 0x868, size 0xC, align 4
    ParticleIndex_t m_nTelegraphFXIndex; // offset 0x874, size 0x4, align 255
};
