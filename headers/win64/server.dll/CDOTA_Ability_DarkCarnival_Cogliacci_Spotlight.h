#pragma once

class CDOTA_Ability_DarkCarnival_Cogliacci_Spotlight : public CDOTABaseAbility /*0x0*/  // sizeof 0x600, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x580]; // offset 0x0
    ParticleIndex_t m_nCastFXIndex; // offset 0x580, size 0x4, align 255
    ParticleIndex_t m_nArenaSpotlightFXIndex; // offset 0x584, size 0x4, align 255
    VectorWS m_vArenaSpotlightCenter; // offset 0x588, size 0xC, align 4
    VectorWS m_vPendingSpotlightCenter; // offset 0x594, size 0xC, align 4
    VectorWS m_vLastSpotlightPosition; // offset 0x5A0, size 0xC, align 4
    GameTime_t m_flSpotlightActiveTime; // offset 0x5AC, size 0x4, align 255
    int32 m_nEscalationCount; // offset 0x5B0, size 0x4, align 4
    int32 m_nCastEscalationCount; // offset 0x5B4, size 0x4, align 4
    char _pad_05B8[0x48]; // offset 0x5B8
};
