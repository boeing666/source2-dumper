#pragma once

class CDOTA_Modifier_DarkCarnival_SlardarTwin_Passive : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable abstract] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 partner_check_interval; // offset 0x1B18, size 0x4, align 4
    CHandle< CDOTA_BaseNPC > m_hPartner; // offset 0x1B1C, size 0x4, align 4
    bool m_bFoundPartner; // offset 0x1B20, size 0x1, align 1
    char _pad_1B21[0x7]; // offset 0x1B21
};
