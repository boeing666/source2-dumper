#pragma once

class CCitadel_Item_SecondHelpingsVData : public CitadelItemVData /*0x0*/  // sizeof 0x12C8, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x11B8]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_KillParticle; // offset 0x11B8, size 0xE0, align 8 | MPropertyStartGroup
    CSoundEventName m_strKillSound; // offset 0x1298, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_ProcNotificationModifier; // offset 0x12A8, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_AtTheTableModifier; // offset 0x12B8, size 0x10, align 8
};
