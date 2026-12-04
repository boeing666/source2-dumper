#pragma once

class CDOTA_Ability_Techies_MinefieldSign_DC : public C_DOTABaseAbility /*0x0*/  // sizeof 0x830, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x828]; // offset 0x0
    ParticleIndex_t m_nFXHammerIndex; // offset 0x828, size 0x4, align 255
    CHandle< C_BaseEntity > m_hSign; // offset 0x82C, size 0x4, align 4
};
