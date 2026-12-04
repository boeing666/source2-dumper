#pragma once

class CDOTA_Modifier_JungleVarmint_Creator : public CDOTA_Buff /*0x0*/  // sizeof 0x1B20, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< C_BaseEntity > m_hVarmint; // offset 0x1B18, size 0x4, align 4
    CEntityIndex m_nClientVarmintEntIndex; // offset 0x1B1C, size 0x4, align 4
};
