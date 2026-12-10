// Open Camera Firmware - Full Decompiled Program (01_program.bin)
// Total functions: 6

// === Reset @ 0x00000000 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void Reset(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === UndefinedInstruction @ 0x00000004 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void UndefinedInstruction(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === PrefetchAbort @ 0x0000000c (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void PrefetchAbort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === DataAbort @ 0x00000010 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void DataAbort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === NotUsed @ 0x00000014 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void NotUsed(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FIQ @ 0x0000001c (size=52) ===

/* WARNING: Control flow encountered bad instruction data */

void FIQ(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint unaff_r6;
  undefined4 unaff_r8;
  int in_r12;
  int iVar3;
  int *unaff_lr;
  char in_NG;
  undefined1 in_ZR;
  bool in_CY;
  char in_OV;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr12;
  
  if (!in_CY) {
    unaff_lr = (int *)(unaff_r6 & 0xfffff74f);
  }
  if ((bool)in_ZR || in_NG != in_OV) {
    coprocessor_function(2,2,4,in_cr7,in_cr4,in_cr10);
  }
  if (!in_CY) {
    coprocessor_store(1,in_cr9,param_1);
  }
  iVar3 = in_r12;
  if (!(bool)in_ZR) {
    iVar3 = in_r12 + 0x26c;
    coprocessor_loadlong(2,in_cr8,in_r12);
  }
  if (!(bool)in_OV) {
    in_OV = SBORROW4(0x1000000e,(int)unaff_lr);
    in_NG = -(int)unaff_lr + 0x1000000e < 0;
    in_ZR = -(int)unaff_lr == -0x1000000e;
  }
  if ((bool)in_NG) {
    unaff_lr = unaff_lr + 999;
    *unaff_lr = iVar3;
  }
  uVar1 = coprocessor_movefromRt(0xf,5,in_cr2);
  uVar2 = coprocessor_movefromRt2(0xf,5,in_cr2);
  if (in_NG != in_OV) {
    in_NG = (int)((uint)unaff_lr ^ 0x470000) < 0;
    in_ZR = ((uint)unaff_lr ^ 0x470000) == 0;
  }
  if ((bool)in_ZR || in_NG != in_OV) {
    uVar1 = (uint)(byte)((char)((uint)uVar2 >> 0x18) + (char)((uint)unaff_r8 >> 0x18)) << 0x18 |
            (uint)(byte)((char)((uint)uVar2 >> 0x10) + (char)((uint)unaff_r8 >> 0x10)) << 0x10 |
            (uint)(byte)((char)((uint)uVar2 >> 8) + (char)((uint)unaff_r8 >> 8)) << 8 |
            (uint)(byte)((char)uVar2 + (char)unaff_r8);
  }
  if (in_NG == in_OV) {
    coprocessor_load(5,in_cr12,iVar3);
  }
  if (!(bool)in_ZR) {
    func_0xfe7c0320(param_1,uVar1);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


