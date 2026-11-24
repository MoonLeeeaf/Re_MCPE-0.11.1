// ===== _ZN8JavaUtil5setVMEP7_JavaVM @ 0x3066f8 =====
int __fastcall JavaUtil::setVM(int this, _JavaVM *a2)
{
  dword_FA4CD8 = this;
  return this;
}


// ===== _ZN8JavaUtil5getVMEv @ 0x306708 =====
int __fastcall JavaUtil::getVM(JavaUtil *this)
{
  return dword_FA4CD8;
}


