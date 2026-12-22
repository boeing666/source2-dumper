#pragma once

class CCitadel_Ability_Boho_RideBroomVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1370, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    float32 m_flChannelingAirDrag; // offset 0x1098, size 0x4, align 4
    float32 m_flChannelingMaxFallSpeed; // offset 0x109C, size 0x4, align 4
    float32 m_flVerticalMoveSpeedPercent; // offset 0x10A0, size 0x4, align 4
    float32 m_flAirDrag; // offset 0x10A4, size 0x4, align 4
    float32 m_flAirAcceleration; // offset 0x10A8, size 0x4, align 4
    float32 m_flLaunchAirDrag; // offset 0x10AC, size 0x4, align 4
    float32 m_flLaunchTime; // offset 0x10B0, size 0x4, align 4
    float32 m_flMoveSpeedAboveBaseScale; // offset 0x10B4, size 0x4, align 4
    float32 m_flMinPitch; // offset 0x10B8, size 0x4, align 4
    float32 m_flMaxPitch; // offset 0x10BC, size 0x4, align 4
    CEmbeddedSubclass< CCitadelModifier > m_LeapModifier; // offset 0x10C0, size 0x10, align 8 | MPropertyGroupName
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_DustParticle; // offset 0x10D0, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_TrailParticle; // offset 0x11B0, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_CastParticle; // offset 0x1290, size 0xE0, align 8
};
