#pragma once

class C_DOTA_Ability_DarkCarnival_Flamethrower : public C_DOTABaseAbility /*0x0*/  // sizeof 0x880, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x828]; // offset 0x0
    int32 speed; // offset 0x828, size 0x4, align 4
    int32 projectile_count; // offset 0x82C, size 0x4, align 4
    int32 randomize; // offset 0x830, size 0x4, align 4
    float32 rotation_angle; // offset 0x834, size 0x4, align 4
    float32 radius; // offset 0x838, size 0x4, align 4
    float32 attack_damage_pct; // offset 0x83C, size 0x4, align 4
    float32 m_flDamage; // offset 0x840, size 0x4, align 4
    char _pad_0844[0x4]; // offset 0x844
    CountdownTimer m_ctTimer; // offset 0x848, size 0x18, align 8
    Vector m_vecStartRot; // offset 0x860, size 0xC, align 4
    Vector m_vecEndRot; // offset 0x86C, size 0xC, align 4
    ParticleIndex_t m_nParticleFXIndex; // offset 0x878, size 0x4, align 255
    char _pad_087C[0x4]; // offset 0x87C
};
