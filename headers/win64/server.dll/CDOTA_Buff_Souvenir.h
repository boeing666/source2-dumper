#pragma once

class CDOTA_Buff_Souvenir : public CDOTA_Buff /*0x0*/  // sizeof 0x1B20, align 0xFF [vtable abstract] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< CDOTABaseAbility > m_hBonusLevelUltimate; // offset 0x1B18, size 0x4, align 4
    CHandle< CDOTABaseAbility > m_hEarlyUltimate; // offset 0x1B1C, size 0x4, align 4
};
