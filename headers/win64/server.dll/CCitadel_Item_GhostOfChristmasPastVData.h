#pragma once

class CCitadel_Item_GhostOfChristmasPastVData : public CitadelItemVData /*0x0*/  // sizeof 0x1398, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x11B8]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_TeleportCameraModifier; // offset 0x11B8, size 0x10, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_RewindTrailParticle; // offset 0x11C8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ArriveParticle; // offset 0x12A8, size 0xE0, align 8
    CSoundEventName m_strArriveSound; // offset 0x1388, size 0x10, align 8 | MPropertyStartGroup
};
