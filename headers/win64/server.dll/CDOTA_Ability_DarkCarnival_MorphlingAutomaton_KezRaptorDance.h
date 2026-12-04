#pragma once

class CDOTA_Ability_DarkCarnival_MorphlingAutomaton_KezRaptorDance : public CDOTABaseAbility /*0x0*/  // sizeof 0x5B8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x580]; // offset 0x0
    float32 radius; // offset 0x580, size 0x4, align 4
    int32 strikes; // offset 0x584, size 0x4, align 4
    float32 strike_interval; // offset 0x588, size 0x4, align 4
    int32 m_nStrikesLeft; // offset 0x58C, size 0x4, align 4
    bool m_bStriking; // offset 0x590, size 0x1, align 1
    bool m_bHitAnyTarget; // offset 0x591, size 0x1, align 1
    char _pad_0592[0x2]; // offset 0x592
    GameTime_t m_NextStrikeTime; // offset 0x594, size 0x4, align 255
    ParticleIndex_t m_nChannelParticle; // offset 0x598, size 0x4, align 255
    char _pad_059C[0x1C]; // offset 0x59C
};
