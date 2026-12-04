#pragma once

class CDOTA_Ability_DarkCarnival_Aghanim_CrystalAttack : public CDOTABaseAbility /*0x0*/  // sizeof 0x870, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x85C]; // offset 0x0
    int32 m_nShotIndex; // offset 0x85C, size 0x4, align 4
    float32 m_flAttackTime; // offset 0x860, size 0x4, align 4
    int32 m_nAttackDamage; // offset 0x864, size 0x4, align 4
    float32 m_flExplosionRadius; // offset 0x868, size 0x4, align 4
    float32 m_flPulseRadius; // offset 0x86C, size 0x4, align 4
};
