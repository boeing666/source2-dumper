#pragma once

class CCitadel_Ability_Chrono_KineticCarbineVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1170, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    float32 m_flShotTimeScaleLingerDuration; // offset 0x1098, size 0x4, align 4
    char _pad_109C[0x4]; // offset 0x109C
    CEmbeddedSubclass< CCitadelModifier > m_ChargingModifier; // offset 0x10A0, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_DebuffModifier; // offset 0x10B0, size 0x10, align 8
    CitadelCameraOperationsSequence_t m_cameraKineticCarbineShotFired; // offset 0x10C0, size 0xA0, align 8 | MPropertyStartGroup
    CSoundEventName m_strSlowZoomSound; // offset 0x1160, size 0x10, align 8 | MPropertyStartGroup
};
