#pragma once

class CCitadel_Ability_TurretClone_VData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1448, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_strTurretParticle; // offset 0x1098, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_strSwapParticle; // offset 0x1178, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeCModel > > m_TurretModel; // offset 0x1258, size 0xE0, align 8
    CSoundEventName m_strTurretLoopSound; // offset 0x1338, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strTurretLoopStartSound; // offset 0x1348, size 0x10, align 8
    CSoundEventName m_strTurretLoopEndSound; // offset 0x1358, size 0x10, align 8
    CSoundEventName m_strTurretShootSound; // offset 0x1368, size 0x10, align 8
    CSoundEventName m_strSwapSound; // offset 0x1378, size 0x10, align 8
    CSoundEventName m_strSwapCloneSound; // offset 0x1388, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_BuffModifier; // offset 0x1398, size 0x10, align 8 | MPropertyStartGroup
    CitadelCameraOperationsSequence_t m_cameraSequenceTeleport; // offset 0x13A8, size 0xA0, align 8 | MPropertyStartGroup
};
