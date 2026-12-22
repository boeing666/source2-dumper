#pragma once

class CCitadelClientPickupVData : public CEntitySubclassVDataBase /*0x0*/  // sizeof 0x3E0, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x28]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeCModel > > m_Model; // offset 0x28, size 0xE0, align 8 | MPropertyStartGroup
    float32 m_flModelScale; // offset 0x108, size 0x4, align 4
    float32 m_flScaleInTime; // offset 0x10C, size 0x4, align 4 | MPropertyDescription
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_HoverParticle; // offset 0x110, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_CollectParticle; // offset 0x1F0, size 0xE0, align 8 | MPropertyDescription
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_GainedParticle; // offset 0x2D0, size 0xE0, align 8 | MPropertyDescription
    Color m_GainedColor; // offset 0x3B0, size 0x4, align 4
    char _pad_03B4[0x4]; // offset 0x3B4
    CSoundEventName m_strCollectSound; // offset 0x3B8, size 0x10, align 8 | MPropertyDescription
    float32 m_flHoverDuration; // offset 0x3C8, size 0x4, align 4 | MPropertyStartGroup MPropertyDescription
    float32 m_flVacuumDuration; // offset 0x3CC, size 0x4, align 4 | MPropertyDescription
    float32 m_flBobAmplitude; // offset 0x3D0, size 0x4, align 4
    float32 m_flBobFrequency; // offset 0x3D4, size 0x4, align 4 | MPropertyDescription
    float32 m_flSpinRate; // offset 0x3D8, size 0x4, align 4 | MPropertyDescription
    char _pad_03DC[0x4]; // offset 0x3DC
};
