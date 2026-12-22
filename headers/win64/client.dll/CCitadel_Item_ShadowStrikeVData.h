#pragma once

class CCitadel_Item_ShadowStrikeVData : public CitadelItemVData /*0x0*/  // sizeof 0x11D8, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x11B8]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_ShadowStrikeInvisModifier; // offset 0x11B8, size 0x10, align 8 | MPropertyGroupName
    CEmbeddedSubclass< CCitadelModifier > m_StealWatcherModifier; // offset 0x11C8, size 0x10, align 8
};
