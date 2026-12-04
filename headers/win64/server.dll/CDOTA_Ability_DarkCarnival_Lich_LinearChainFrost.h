#pragma once

class CDOTA_Ability_DarkCarnival_Lich_LinearChainFrost : public CDOTABaseAbility /*0x0*/  // sizeof 0x5E0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x580]; // offset 0x0
    int32 projectile_speed; // offset 0x580, size 0x4, align 4
    int32 radius; // offset 0x584, size 0x4, align 4
    int32 distance; // offset 0x588, size 0x4, align 4
    int32 damage; // offset 0x58C, size 0x4, align 4
    float32 slow_duration; // offset 0x590, size 0x4, align 4
    float32 chain_frost_interval; // offset 0x594, size 0x4, align 4
    float32 bounce_delay; // offset 0x598, size 0x4, align 4
    float32 spire_bounce_hero_radius; // offset 0x59C, size 0x4, align 4
    GameTime_t m_NextChainFrostTime; // offset 0x5A0, size 0x4, align 255
    ParticleIndex_t m_nChannelFXIndex; // offset 0x5A4, size 0x4, align 255
    ParticleIndex_t m_nChannelFXIndex2; // offset 0x5A8, size 0x4, align 255
    char _pad_05AC[0x34]; // offset 0x5AC
};
