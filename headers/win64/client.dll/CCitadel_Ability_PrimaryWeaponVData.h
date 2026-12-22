#pragma once

class CCitadel_Ability_PrimaryWeaponVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1380, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    DOFDesc_t m_DOFWhileZoomed; // offset 0x1098, size 0x10, align 4 | MPropertyDescription
    bool m_bDOFFarSettingsAreOffsetByGunRange; // offset 0x10A8, size 0x1, align 1 | MPropertyDescription
    char _pad_10A9[0x7]; // offset 0x10A9
    CSoundEventName m_sDisarmedSound; // offset 0x10B0, size 0x10, align 8 | MPropertyStartGroup MPropertyFriendlyName
    float32 m_flMinDisarmedSoundInterval; // offset 0x10C0, size 0x4, align 4
    char _pad_10C4[0x4]; // offset 0x10C4
    CSoundEventName m_sObstructedShotSound; // offset 0x10C8, size 0x10, align 8
    CUtlOrderedMap< ENextAttackDelayReason_t, CUtlOrderedMap< ECitadelAudioLoopSounds, CSoundEventName > > m_mapDelayLoopsSounds; // offset 0x10D8, size 0x28, align 8
    float32 m_flActionReloadTimingStart; // offset 0x1100, size 0x4, align 4 | MPropertyStartGroup MPropertyAttributeRange MPropertyDescription
    float32 m_flActionReloadTimingDuration; // offset 0x1104, size 0x4, align 4 | MPropertyDescription
    CUtlString m_strCrosshairCSSClass; // offset 0x1108, size 0x8, align 8 | MPropertyStartGroup
    bool m_bCustomCrossIgnoreThemedReticleSetting; // offset 0x1110, size 0x1, align 1
    bool m_bUseCustomCrosshairSettings; // offset 0x1111, size 0x1, align 1
    char _pad_1112[0x2]; // offset 0x1112
    CustomCrosshairSettings_t m_CustomCrosshairSettings; // offset 0x1114, size 0x44, align 4 | MPropertySuppressExpr
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_PassiveWeaponParticle; // offset 0x1158, size 0xE0, align 8 | MPropertyStartGroup MPropertyDescription
    CUtlString m_strPassiveWeaponAttachmentSource; // offset 0x1238, size 0x8, align 8
    CitadelCameraOperationsSequence_t m_cameraSequenceZoom; // offset 0x1240, size 0xA0, align 8 | MPropertyStartGroup
    CitadelCameraOperationsSequence_t m_cameraSequenceUnZoom; // offset 0x12E0, size 0xA0, align 8
};
