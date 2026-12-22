#pragma once

class CCitadel_Upgrade_AmmoScavenger_VData : public CitadelItemVData /*0x0*/  // sizeof 0x11E8, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x11B8]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_BuffModifier; // offset 0x11B8, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_StackSound; // offset 0x11C8, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_AmmoSound; // offset 0x11D8, size 0x10, align 8
};
