#pragma once

class CAbility_Mirage_Teleport_VData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1390, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_InterruptNotificationModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_BuffModifier; // offset 0x10A8, size 0x10, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_preTeleportParticle; // offset 0x10B8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_TeleportStartParticle; // offset 0x1198, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_TeleportEndParticle; // offset 0x1278, size 0xE0, align 8
    CSoundEventName m_strArriveSound; // offset 0x1358, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strDepartSound; // offset 0x1368, size 0x10, align 8
    CSoundEventName m_strChannelDestinationSound; // offset 0x1378, size 0x10, align 8
    float32 m_flObjectiveOffset; // offset 0x1388, size 0x4, align 4 | MPropertyStartGroup
    char _pad_138C[0x4]; // offset 0x138C
};
