#pragma once

class CDOTA_Modifier_Shredder_TimberChain_DC_AllyLaunch : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< CBaseEntity > m_hTarget; // offset 0x1B18, size 0x4, align 4
    VectorWS m_vHeadLocation; // offset 0x1B1C, size 0xC, align 4
    GameTime_t m_flLastThinkTime; // offset 0x1B28, size 0x4, align 255
    bool m_bFinished; // offset 0x1B2C, size 0x1, align 1
    char _pad_1B2D[0x3]; // offset 0x1B2D
    int32 speed; // offset 0x1B30, size 0x4, align 4
    char _pad_1B34[0x4]; // offset 0x1B34
};
