#pragma once

class CDOTA_Item_DarkCarnival_Affix : public C_DOTA_Item /*0x0*/  // sizeof 0x770, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x760]; // offset 0x0
    int32 m_nExtraChargeCount; // offset 0x760, size 0x4, align 4
    GameTime_t m_flExtraChargeReadyTime; // offset 0x764, size 0x4, align 255
    float32 m_flExtraChargeRestoreLength; // offset 0x768, size 0x4, align 4
    AbilityID_t m_nEldritchAffixID; // offset 0x76C, size 0x4, align 255
};
