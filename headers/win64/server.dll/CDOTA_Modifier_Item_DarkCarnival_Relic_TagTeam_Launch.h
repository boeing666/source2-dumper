#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_TagTeam_Launch : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    bool m_bKick; // offset 0x1B18, size 0x1, align 1
    char _pad_1B19[0x3]; // offset 0x1B19
    float32 m_flStartZ; // offset 0x1B1C, size 0x4, align 4
    float32 m_flCurTime; // offset 0x1B20, size 0x4, align 4
    float32 m_flHeight; // offset 0x1B24, size 0x4, align 4
    float32 m_flPushLength; // offset 0x1B28, size 0x4, align 4
    Vector m_vDirection; // offset 0x1B2C, size 0xC, align 4
};
