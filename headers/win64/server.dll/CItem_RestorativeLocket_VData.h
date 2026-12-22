#pragma once

class CItem_RestorativeLocket_VData : public CitadelItemVData /*0x0*/  // sizeof 0x13A8, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x11B8]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_CastParticle; // offset 0x11B8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_TrailParticle; // offset 0x1298, size 0xE0, align 8
    CSoundEventName m_strStackSound; // offset 0x1378, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strMaxStackSound; // offset 0x1388, size 0x10, align 8
    CSoundEventName m_strTargetHealSound; // offset 0x1398, size 0x10, align 8
};
