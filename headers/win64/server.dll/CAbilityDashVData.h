#pragma once

class CAbilityDashVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1508, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_DashParticle; // offset 0x1098, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_DownDashParticle; // offset 0x1178, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_WallJumpParticle; // offset 0x1258, size 0xE0, align 8
    CSoundEventName m_strArriveSound; // offset 0x1338, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strStaminaDrainedSound; // offset 0x1348, size 0x10, align 8
    CitadelCameraOperationsSequence_t m_cameraSequenceGroundDashActivate; // offset 0x1358, size 0xA0, align 8 | MPropertyStartGroup
    CitadelCameraOperationsSequence_t m_cameraSequenceAirDashActivate; // offset 0x13F8, size 0xA0, align 8
    float32 m_flMaxAngDiff; // offset 0x1498, size 0x4, align 4 | MPropertyStartGroup
    float32 m_flSlideCancelBlockerWindow; // offset 0x149C, size 0x4, align 4
    float32 m_flSlideLockoutTime; // offset 0x14A0, size 0x4, align 4
    float32 m_flGroundDashAirbornDrag; // offset 0x14A4, size 0x4, align 4
    float32 m_flGroundDashAirbornSpeedClamp; // offset 0x14A8, size 0x4, align 4
    char _pad_14AC[0x4]; // offset 0x14AC
    CSoundEventName m_strGroundDashSound; // offset 0x14B0, size 0x10, align 8
    float32 m_flAirDashEndVelocityScale; // offset 0x14C0, size 0x4, align 4 | MPropertyStartGroup
    float32 m_flAirDashAccPct; // offset 0x14C4, size 0x4, align 4
    float32 m_flDuringDrag; // offset 0x14C8, size 0x4, align 4
    float32 m_flAirSpeedForMaxDrag; // offset 0x14CC, size 0x4, align 4
    float32 m_flAirSpeedForMinDrag; // offset 0x14D0, size 0x4, align 4
    float32 m_flPostMaxDrag; // offset 0x14D4, size 0x4, align 4
    float32 m_flPostDragDuration; // offset 0x14D8, size 0x4, align 4
    float32 m_flDownwardAirDashSpeed; // offset 0x14DC, size 0x4, align 4
    float32 m_flParryCancelSpeedScale; // offset 0x14E0, size 0x4, align 4 | MPropertyDescription
    float32 m_flParryCancelSlideDuration; // offset 0x14E4, size 0x4, align 4 | MPropertyDescription
    float32 m_flParryCancelSlideFrictionPercent; // offset 0x14E8, size 0x4, align 4 | MPropertyDescription
    float32 m_flParryCancelAirGlideDuration; // offset 0x14EC, size 0x4, align 4 | MPropertyDescription
    float32 m_flParryCancelAirGravityScale; // offset 0x14F0, size 0x4, align 4 | MPropertyDescription
    char _pad_14F4[0x4]; // offset 0x14F4
    CSoundEventName m_strAirDashSound; // offset 0x14F8, size 0x10, align 8
};
