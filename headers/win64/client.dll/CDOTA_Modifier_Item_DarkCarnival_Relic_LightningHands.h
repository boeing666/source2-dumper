#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_LightningHands : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CUtlVector< AttackRecord_t > m_InFlightAttackRecords; // offset 0x1B18, size 0x18, align 8
};
