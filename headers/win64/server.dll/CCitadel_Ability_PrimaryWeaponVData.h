#pragma once

class CCitadel_Ability_PrimaryWeaponVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1388, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x10A0]; // offset 0x0
    DOFDesc_t m_DOFWhileZoomed; // offset 0x10A0, size 0x10, align 4 | MPropertyDescription
    bool m_bDOFFarSettingsAreOffsetByGunRange; // offset 0x10B0, size 0x1, align 1 | MPropertyDescription
    char _pad_10B1[0x7]; // offset 0x10B1
    CSoundEventName m_sDisarmedSound; // offset 0x10B8, size 0x10, align 8 | MPropertyStartGroup MPropertyFriendlyName
    float32 m_flMinDisarmedSoundInterval; // offset 0x10C8, size 0x4, align 4
    char _pad_10CC[0x4]; // offset 0x10CC
    CSoundEventName m_sObstructedShotSound; // offset 0x10D0, size 0x10, align 8
    CUtlOrderedMap< ENextAttackDelayReason_t, CUtlOrderedMap< ECitadelAudioLoopSounds, CSoundEventName > > m_mapDelayLoopsSounds; // offset 0x10E0, size 0x28, align 8
    float32 m_flActionReloadTimingStart; // offset 0x1108, size 0x4, align 4 | MPropertyStartGroup MPropertyAttributeRange MPropertyDescription
    float32 m_flActionReloadTimingDuration; // offset 0x110C, size 0x4, align 4 | MPropertyDescription
    CUtlString m_strCrosshairCSSClass; // offset 0x1110, size 0x8, align 8 | MPropertyStartGroup
    bool m_bCustomCrossIgnoreThemedReticleSetting; // offset 0x1118, size 0x1, align 1
    bool m_bUseCustomCrosshairSettings; // offset 0x1119, size 0x1, align 1
    char _pad_111A[0x2]; // offset 0x111A
    CustomCrosshairSettings_t m_CustomCrosshairSettings; // offset 0x111C, size 0x44, align 4 | MPropertySuppressExpr
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_PassiveWeaponParticle; // offset 0x1160, size 0xE0, align 8 | MPropertyStartGroup MPropertyDescription
    CUtlString m_strPassiveWeaponAttachmentSource; // offset 0x1240, size 0x8, align 8
    CitadelCameraOperationsSequence_t m_cameraSequenceZoom; // offset 0x1248, size 0xA0, align 8 | MPropertyStartGroup
    CitadelCameraOperationsSequence_t m_cameraSequenceUnZoom; // offset 0x12E8, size 0xA0, align 8
};
