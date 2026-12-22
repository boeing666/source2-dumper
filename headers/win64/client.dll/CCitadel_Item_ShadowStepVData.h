#pragma once

class CCitadel_Item_ShadowStepVData : public CitadelItemVData /*0x0*/  // sizeof 0x1578, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x11B8]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_PulseParticle; // offset 0x11B8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_TargetParticle; // offset 0x1298, size 0xE0, align 8
    CSoundEventName m_strPulseTickSound; // offset 0x1378, size 0x10, align 8 | MPropertyStartGroup
    int32 m_iMaxTargets; // offset 0x1388, size 0x4, align 4 | MPropertyStartGroup
    char _pad_138C[0x4]; // offset 0x138C
    CSoundEventName m_strExplodeSound; // offset 0x1390, size 0x10, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_CastDelayParticle; // offset 0x13A0, size 0xE0, align 8 | MPropertyGroupName
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_TeleportTrailParticle; // offset 0x1480, size 0xE0, align 8
    float32 m_flGroundProbeSpeed; // offset 0x1560, size 0x4, align 4 | MPropertyGroupName
    float32 m_flGroundStepDown; // offset 0x1564, size 0x4, align 4
    float32 m_flGroundStepUp; // offset 0x1568, size 0x4, align 4
    int32 m_iMaxGroundIterations; // offset 0x156C, size 0x4, align 4
    float32 m_flVelocityScale; // offset 0x1570, size 0x4, align 4
    char _pad_1574[0x4]; // offset 0x1574
};
