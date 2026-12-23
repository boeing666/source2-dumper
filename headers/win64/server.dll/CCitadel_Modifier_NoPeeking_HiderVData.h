#pragma once

class CCitadel_Modifier_NoPeeking_HiderVData : public CCitadel_Modifier_Intrinsic_BaseVData /*0x0*/  // sizeof 0x938, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x798]; // offset 0x0
    CSubclassName< 0 > m_sPresentProp; // offset 0x798, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_HidingModifier; // offset 0x7A8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_PresentHiddenModifier; // offset 0x7B8, size 0x10, align 8
    float32 m_flHideCheckInterval; // offset 0x7C8, size 0x4, align 4
    float32 m_flMapWidthMinPercent; // offset 0x7CC, size 0x4, align 4
    float32 m_flMapWidthMaxPercent; // offset 0x7D0, size 0x4, align 4
    float32 m_flMapHeightMinPercent; // offset 0x7D4, size 0x4, align 4
    float32 m_flMapHeightMaxPercent; // offset 0x7D8, size 0x4, align 4
    int32 m_nZoneAttempts; // offset 0x7DC, size 0x4, align 4
    float32 m_flZoneNavSearchDistance; // offset 0x7E0, size 0x4, align 4
    float32 m_flMaxHidingSpeed; // offset 0x7E4, size 0x4, align 4
    float32 m_flPresentDropDistance; // offset 0x7E8, size 0x4, align 4
    float32 m_flTunnelEntranceDistance; // offset 0x7EC, size 0x4, align 4
    float32 m_flGroundSearchDistance; // offset 0x7F0, size 0x4, align 4
    float32 m_flTakenPresentRemoveDelay; // offset 0x7F4, size 0x4, align 4
    float32 m_flReadyHighlightDuration; // offset 0x7F8, size 0x4, align 4
    int32 m_nReadyHighlightPulses; // offset 0x7FC, size 0x4, align 4
    float32 m_flHoverHighlightLingerTime; // offset 0x800, size 0x4, align 4
    float32 m_flHighlightStrength; // offset 0x804, size 0x4, align 4
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ZoneRingParticle; // offset 0x808, size 0xE0, align 8
    float32 m_flZoneRingShowDistance; // offset 0x8E8, size 0x4, align 4
    float32 m_flZoneRingFadeDistance; // offset 0x8EC, size 0x4, align 4
    float32 m_flZoneRingAlpha; // offset 0x8F0, size 0x4, align 4
    float32 m_flZoneRingHeightTolerance; // offset 0x8F4, size 0x4, align 4
    CSoundEventName m_strZoneReadySound; // offset 0x8F8, size 0x10, align 8
    CSoundEventName m_strPresentHiddenSound; // offset 0x908, size 0x10, align 8
    CSoundEventName m_strPresentTakenSound; // offset 0x918, size 0x10, align 8
    CSoundEventName m_strPresentClaimedSound; // offset 0x928, size 0x10, align 8
};
