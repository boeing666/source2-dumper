#pragma once

class CDOTA_Modifier_AghsFort_TrapRoom_Hookshot : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< CBaseEntity > m_hTarget; // offset 0x1B18, size 0x4, align 4
    VectorWS m_vStartPosition; // offset 0x1B1C, size 0xC, align 4
    char _pad_1B28[0x14]; // offset 0x1B28
    int32 speed; // offset 0x1B3C, size 0x4, align 4
    float32 duration; // offset 0x1B40, size 0x4, align 4
    char _pad_1B44[0x4]; // offset 0x1B44
};
