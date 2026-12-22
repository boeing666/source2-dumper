#pragma once

class CCitadel_Ability_BaseHeldItemVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1180, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    float32 m_flBaseFallrate; // offset 0x1098, size 0x4, align 4
    char _pad_109C[0x4]; // offset 0x109C
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeCModel > > m_ItemModel; // offset 0x10A0, size 0xE0, align 8 | MPropertyStartGroup
};
