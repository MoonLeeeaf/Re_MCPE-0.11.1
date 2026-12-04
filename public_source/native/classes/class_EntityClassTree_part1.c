// ===== _ZN15EntityClassTree14getMobCategoryEi @ 0x1a1038 =====
EntityClassTree *__fastcall EntityClassTree::getMobCategory(EntityClassTree *this, int a2)
{
  EntityClassTree *result; // r0

  if ( this == (EntityClassTree *)&stru_16F8.st_size )
    return this;
  result = (EntityClassTree *)((unsigned __int16)this & 0x1700);
  if ( result == (EntityClassTree *)&stru_16F8.st_size )
    return result;
  if ( this == (EntityClassTree *)&stru_AF8.st_size )
    return this;
  result = (EntityClassTree *)((unsigned __int16)this & 0xB00);
  if ( result == (EntityClassTree *)&stru_AF8.st_size )
    return result;
  if ( this == (EntityClassTree *)&stru_26F8.st_size )
    return this;
  result = (EntityClassTree *)((unsigned __int16)this & 0x2700);
  if ( result == (EntityClassTree *)&stru_26F8.st_size )
    return result;
  if ( this == (EntityClassTree *)"/linker" )
    return this;
  result = (EntityClassTree *)((unsigned __int16)this & 0x13F);
  if ( result == (EntityClassTree *)"/linker" )
    return result;
  if ( this == (EntityClassTree *)((char *)&stru_708.st_value + 3) )
    return this;
  result = (EntityClassTree *)((unsigned __int16)this & 0x70F);
  if ( result == (EntityClassTree *)((char *)&stru_708.st_value + 3) )
    return result;
  if ( this == (EntityClassTree *)&stru_80F8.st_size )
    return this;
  result = (EntityClassTree *)((unsigned __int16)this & 0x8100);
  if ( result != (EntityClassTree *)&stru_80F8.st_size )
    return (EntityClassTree *)&dword_40;
  return result;
}


