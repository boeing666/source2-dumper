#pragma once

class C_DOTA_Unit_Hero_Rubick : public C_DOTA_BaseNPC_Hero /*0x0*/  // sizeof 0x2130, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x20A0]; // offset 0x0
    CUtlVector< CUtlString > m_vecTentacleAttachPoints; // offset 0x20A0, size 0x18, align 8
    Vector m_stolenAbilityColorHSV1; // offset 0x20B8, size 0xC, align 4
    Vector m_stolenAbilityColorHSV2; // offset 0x20C4, size 0xC, align 4
    Vector m_stolenAbilityFXColorHSV; // offset 0x20D0, size 0xC, align 4
    bool m_bHasInitializedAbilityColors; // offset 0x20DC, size 0x1, align 1
    char _pad_20DD[0x3]; // offset 0x20DD
    Vector m_startAbilityColorHSV1; // offset 0x20E0, size 0xC, align 4
    Vector m_startAbilityColorHSV2; // offset 0x20EC, size 0xC, align 4
    Vector m_startAbilityFXColorHSV; // offset 0x20F8, size 0xC, align 4
    Vector m_currAbilityColorHSV1; // offset 0x2104, size 0xC, align 4
    Vector m_currAbilityColorHSV2; // offset 0x2110, size 0xC, align 4
    Vector m_currAbilityFXColorHSV; // offset 0x211C, size 0xC, align 4
    GameTime_t m_flStartTime; // offset 0x2128, size 0x4, align 255
    char _pad_212C[0x4]; // offset 0x212C
};
