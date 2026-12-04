#pragma once

class CDOTA_Item_DarkCarnival_Affix : public CDOTA_Item /*0x0*/  // sizeof 0x670, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x660]; // offset 0x0
    int32 m_nExtraChargeCount; // offset 0x660, size 0x4, align 4
    GameTime_t m_flExtraChargeReadyTime; // offset 0x664, size 0x4, align 255
    float32 m_flExtraChargeRestoreLength; // offset 0x668, size 0x4, align 4
    AbilityID_t m_nEldritchAffixID; // offset 0x66C, size 0x4, align 255
};
