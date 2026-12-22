#pragma once

class CCitadel_Ability_TestHero_SummonSoldierVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x11A0, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CSoundEventName m_strSoldierShootSound; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeCModel > > m_BlockerModel; // offset 0x10A8, size 0xE0, align 8 | MPropertyStartGroup
    float32 m_flHorizontalOffset; // offset 0x1188, size 0x4, align 4
    float32 m_flForwardOffset; // offset 0x118C, size 0x4, align 4
    float32 m_flHorizontalStaggerPerSoldier; // offset 0x1190, size 0x4, align 4
    float32 m_flRandomPositionOffset; // offset 0x1194, size 0x4, align 4
    float32 m_flRandomMissTargetOffset; // offset 0x1198, size 0x4, align 4
    char _pad_119C[0x4]; // offset 0x119C
};
