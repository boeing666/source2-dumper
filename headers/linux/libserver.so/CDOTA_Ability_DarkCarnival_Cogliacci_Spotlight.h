#pragma once

class CDOTA_Ability_DarkCarnival_Cogliacci_Spotlight : public CDOTABaseAbility /*0x0*/  // sizeof 0x8E0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x85C]; // offset 0x0
    ParticleIndex_t m_nCastFXIndex; // offset 0x85C, size 0x4, align 255
    ParticleIndex_t m_nArenaSpotlightFXIndex; // offset 0x860, size 0x4, align 255
    VectorWS m_vArenaSpotlightCenter; // offset 0x864, size 0xC, align 4
    VectorWS m_vPendingSpotlightCenter; // offset 0x870, size 0xC, align 4
    VectorWS m_vLastSpotlightPosition; // offset 0x87C, size 0xC, align 4
    GameTime_t m_flSpotlightActiveTime; // offset 0x888, size 0x4, align 255
    int32 m_nEscalationCount; // offset 0x88C, size 0x4, align 4
    int32 m_nCastEscalationCount; // offset 0x890, size 0x4, align 4
    char _pad_0894[0x4C]; // offset 0x894
};
