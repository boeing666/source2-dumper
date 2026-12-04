#pragma once

class CDOTA_Ability_DarkCarnival_CosmicRoshan_GrabAndThrow : public CDOTABaseAbility /*0x0*/  // sizeof 0x870, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x85C]; // offset 0x0
    CHandle< CDOTA_BaseNPC > m_hTarget; // offset 0x85C, size 0x4, align 4
    VectorWS m_vThrowDestination; // offset 0x860, size 0xC, align 4
    char _pad_086C[0x4]; // offset 0x86C
};
