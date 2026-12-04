#pragma once

class CDOTA_Item_DarkCarnival_Affix : public CDOTA_Item /*0x0*/  // sizeof 0x948, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x934]; // offset 0x0
    int32 m_nExtraChargeCount; // offset 0x934, size 0x4, align 4
    GameTime_t m_flExtraChargeReadyTime; // offset 0x938, size 0x4, align 255
    float32 m_flExtraChargeRestoreLength; // offset 0x93C, size 0x4, align 4
    AbilityID_t m_nEldritchAffixID; // offset 0x940, size 0x4, align 255
    char _pad_0944[0x4]; // offset 0x944
};
