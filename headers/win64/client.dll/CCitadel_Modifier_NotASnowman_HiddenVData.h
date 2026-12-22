#pragma once

class CCitadel_Modifier_NotASnowman_HiddenVData : public CCitadelModifierVData /*0x0*/  // sizeof 0x930, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x798]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_SpiritModifier; // offset 0x798, size 0x10, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_TeamSpotlightParticle; // offset 0x7A8, size 0xE0, align 8
    CitadelCameraOperationsSequence_t m_cameraSequenceMiddleSnowman; // offset 0x888, size 0xA0, align 8
    float32 m_flSnowmanCheckInterval; // offset 0x928, size 0x4, align 4
    float32 m_flOwnerMovedDistance; // offset 0x92C, size 0x4, align 4
};
