#pragma once

class CCitadel_Ability_FlameDashVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1168, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_FlameDashModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_DashBurstSound; // offset 0x10A8, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_ChargeHitSound; // offset 0x10B8, size 0x10, align 8
    CitadelCameraOperationsSequence_t m_cameraSpeedBoost; // offset 0x10C8, size 0xA0, align 8 | MPropertyStartGroup
};
