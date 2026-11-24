// ===== _ZN14SimpleFoodDataC2Ev @ 0x1f047c =====
// Alternative name is '_ZN14SimpleFoodDataC1Ev'
void __fastcall SimpleFoodData::SimpleFoodData(SimpleFoodData *this)
{
  *(_DWORD *)this = 0;
}


// ===== _ZN14SimpleFoodData3eatEi @ 0x1f0484 =====
int *__fastcall SimpleFoodData::eat(int *this, int a2)
{
  int v2; // r1

  v2 = a2 + *this;
  if ( v2 > 19 )
    v2 = 20;
  *this = v2;
  return this;
}


// ===== _ZN14SimpleFoodData3eatEP8FoodItem @ 0x1f0494 =====
int *__fastcall SimpleFoodData::eat(SimpleFoodData *this, FoodItem *a2)
{
  int Nutrition; // r1

  Nutrition = FoodItem::getNutrition(a2);
  return SimpleFoodData::eat((int *)this, Nutrition);
}


// ===== _ZN14SimpleFoodData4tickEP6Player @ 0x1f04ac =====
int *__fastcall SimpleFoodData::tick(int *this, Player *a2)
{
  int *v2; // r4

  v2 = this;
  if ( *this > 0 )
  {
    this = (int *)Player::isHurt(a2);
    if ( this )
    {
      this = (int *)(*(int (__fastcall **)(Player *, int))(*(_DWORD *)a2 + 476))(a2, *v2);
      *v2 = 0;
    }
  }
  return this;
}


