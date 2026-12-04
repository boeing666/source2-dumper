#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_FalseProphetsManuscripts : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    CUtlVector< CHandle< CDOTA_BaseNPC > > m_vecReincarnatingHeroes; // offset 0x1B20, size 0x18, align 8
};
