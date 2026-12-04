#pragma once

class CDOTA_Ability_DarkCarnival_Flamethrower : public CDOTABaseAbility /*0x0*/  // sizeof 0x8B0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x85C]; // offset 0x0
    int32 speed; // offset 0x85C, size 0x4, align 4
    int32 projectile_count; // offset 0x860, size 0x4, align 4
    int32 randomize; // offset 0x864, size 0x4, align 4
    float32 rotation_angle; // offset 0x868, size 0x4, align 4
    float32 radius; // offset 0x86C, size 0x4, align 4
    float32 attack_damage_pct; // offset 0x870, size 0x4, align 4
    float32 m_flDamage; // offset 0x874, size 0x4, align 4
    CountdownTimer m_ctTimer; // offset 0x878, size 0x18, align 8
    Vector m_vecStartRot; // offset 0x890, size 0xC, align 4
    Vector m_vecEndRot; // offset 0x89C, size 0xC, align 4
    ParticleIndex_t m_nParticleFXIndex; // offset 0x8A8, size 0x4, align 255
    char _pad_08AC[0x4]; // offset 0x8AC
};
