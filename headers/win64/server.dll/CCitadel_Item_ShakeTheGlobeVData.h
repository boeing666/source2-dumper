#pragma once

class CCitadel_Item_ShakeTheGlobeVData : public CitadelItemVData /*0x0*/  // sizeof 0x12D0, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x11B8]; // offset 0x0
    float32 m_flMinTossDistance; // offset 0x11B8, size 0x4, align 4
    float32 m_flMaxTossDistance; // offset 0x11BC, size 0x4, align 4
    float32 m_flLandingNavSearchDistance; // offset 0x11C0, size 0x4, align 4
    int32 m_nLandingSpotAttempts; // offset 0x11C4, size 0x4, align 4
    float32 m_flMaxAirTime; // offset 0x11C8, size 0x4, align 4
    float32 m_flTossParticleRadius; // offset 0x11CC, size 0x4, align 4
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_TossParticle; // offset 0x11D0, size 0xE0, align 8
    CSoundEventName m_strTossSound; // offset 0x12B0, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_AirborneModifier; // offset 0x12C0, size 0x10, align 8
};
