#pragma once

class CCitadel_Ability_VampireBat_BatSwarmVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1438, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_DebuffModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_GainedBatParticle; // offset 0x10A8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ExplodeParticle; // offset 0x1188, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_BatSwarmChannelParticle; // offset 0x1268, size 0xE0, align 8
    CSoundEventName m_strFireBatSound; // offset 0x1348, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strGainedBatSound; // offset 0x1358, size 0x10, align 8
    CSoundEventName m_strChannelEndSound; // offset 0x1368, size 0x10, align 8
    bool m_bAllowLockOn; // offset 0x1378, size 0x1, align 1 | MPropertyStartGroup
    bool m_bAllowSatVolume; // offset 0x1379, size 0x1, align 1
    bool m_bAllowRetarget; // offset 0x137A, size 0x1, align 1
    char _pad_137B[0x1]; // offset 0x137B
    float32 m_flBatTickRate; // offset 0x137C, size 0x4, align 4
    float32 m_flBatLifetime; // offset 0x1380, size 0x4, align 4
    float32 m_flTrackingAngularStrengthMin; // offset 0x1384, size 0x4, align 4
    float32 m_flTrackingAngularStrengthMax; // offset 0x1388, size 0x4, align 4
    float32 m_flBatRetargetRadius; // offset 0x138C, size 0x4, align 4
    float32 m_flCurlNoiseStrength; // offset 0x1390, size 0x4, align 4
    float32 m_flCurlNoiseMinFrequency; // offset 0x1394, size 0x4, align 4
    float32 m_flCurlNoiseMaxFrequency; // offset 0x1398, size 0x4, align 4
    char _pad_139C[0x4]; // offset 0x139C
    CPiecewiseCurve m_DistanceToAccuracyCurve; // offset 0x13A0, size 0x40, align 8
    CPiecewiseCurve m_SatVolumeCastDelayRadiusCurve; // offset 0x13E0, size 0x40, align 8
    Color aimColorDesat; // offset 0x1420, size 0x4, align 4
    Color aimColorSat; // offset 0x1424, size 0x4, align 4
    Color aimColorOutline; // offset 0x1428, size 0x4, align 4
    float32 m_flSatVolumePulsePerBat; // offset 0x142C, size 0x4, align 4
    float32 m_flSatVolumeInnerConeSize; // offset 0x1430, size 0x4, align 4
    float32 m_flLowTickRateDistCheck; // offset 0x1434, size 0x4, align 4
};
