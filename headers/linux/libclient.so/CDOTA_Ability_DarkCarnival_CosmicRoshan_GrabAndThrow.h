#pragma once

class CDOTA_Ability_DarkCarnival_CosmicRoshan_GrabAndThrow : public C_DOTABaseAbility /*0x0*/  // sizeof 0x838, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x828]; // offset 0x0
    CHandle< C_DOTA_BaseNPC > m_hTarget; // offset 0x828, size 0x4, align 4
    VectorWS m_vThrowDestination; // offset 0x82C, size 0xC, align 4
};
