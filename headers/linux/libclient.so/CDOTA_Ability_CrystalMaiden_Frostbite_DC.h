#pragma once

class CDOTA_Ability_CrystalMaiden_Frostbite_DC : public C_DOTABaseAbility /*0x0*/  // sizeof 0x830, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x828]; // offset 0x0
    CHandle< C_BaseEntity > m_hProjectileTarget; // offset 0x828, size 0x4, align 4
    bool m_bProjectileTargetIsEnemy; // offset 0x82C, size 0x1, align 1
    char _pad_082D[0x3]; // offset 0x82D
};
