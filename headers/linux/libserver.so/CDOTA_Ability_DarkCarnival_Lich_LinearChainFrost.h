#pragma once

class CDOTA_Ability_DarkCarnival_Lich_LinearChainFrost : public CDOTABaseAbility /*0x0*/  // sizeof 0x8B8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x85C]; // offset 0x0
    int32 projectile_speed; // offset 0x85C, size 0x4, align 4
    int32 radius; // offset 0x860, size 0x4, align 4
    int32 distance; // offset 0x864, size 0x4, align 4
    int32 damage; // offset 0x868, size 0x4, align 4
    float32 slow_duration; // offset 0x86C, size 0x4, align 4
    float32 chain_frost_interval; // offset 0x870, size 0x4, align 4
    float32 bounce_delay; // offset 0x874, size 0x4, align 4
    float32 spire_bounce_hero_radius; // offset 0x878, size 0x4, align 4
    GameTime_t m_NextChainFrostTime; // offset 0x87C, size 0x4, align 255
    ParticleIndex_t m_nChannelFXIndex; // offset 0x880, size 0x4, align 255
    ParticleIndex_t m_nChannelFXIndex2; // offset 0x884, size 0x4, align 255
    char _pad_0888[0x30]; // offset 0x888
};
