// rea decompile_all
// name: FUN_0045d8e0
// address: 0x45d8e0
// body: available
// range: 0x45d8e0-0x45dc2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QString * FUN_0045d8e0(QString *param_1,QString *param_2,undefined4 param_3)

{
  char cVar1;
  QString *pQVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_f0;
  QTypedArrayData<unsigned_short> **ppQStack_ec;
  int *piStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  QString *pQStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  QString *pQStack_c8;
  undefined4 uStack_c4;
  QString *pQStack_c0;
  QString *pQStack_bc;
  int *piStack_b8;
  QString *pQStack_b4;
  QString *pQStack_b0;
  QString **ppQStack_ac;
  QString *pQStack_a8;
  undefined4 uStack_a4;
  QChar aQStack_96 [14];
  undefined4 uStack_88;
  undefined4 *puStack_84;
  int *piStack_80;
  undefined4 uStack_7c;
  QChar aQStack_6e [14];
  QString aQStack_56 [2];
  QString local_48 [4];
  QString local_44 [4];
  QString local_40 [4];
  QString local_3c [4];
  undefined4 local_38;
  QString local_34 [4];
  QTypedArrayData<unsigned_short> *local_30;
  undefined4 local_2c;
  QTypedArrayData<unsigned_short> *local_28;
  QString *local_24;
  QString local_20 [4];
  QTypedArrayData<unsigned_short> *local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059d04c;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  ExceptionList = &local_10;
  local_24 = param_1;
  local_38 = param_3;
  if (DAT_0112ddb4 == 0) {
    QString::QString(param_1);
    ExceptionList = local_10;
    return param_1;
  }
  QString::QString((QString *)&local_18,param_2);
  local_8 = 0;
  QString::QString((QString *)(aQStack_6e + 0x12),(QString *)&local_18);
  cVar1 = FUN_004611e0();
  if (cVar1 == '\0') {
    local_1c = QString::fromAscii_helper("-fe0f",5);
    local_8._0_1_ = 1;
    QString::remove((QString *)&local_18,(QString *)&local_1c,1);
    local_8 = (uint)local_8._1_3_ << 8;
    QString::~QString((QString *)&local_1c);
  }
  if (*(int *)(local_18 + 4) != 0) {
    QString::QString((QString *)(aQStack_6e + 0x12),(QString *)&local_18);
    cVar1 = FUN_004611e0();
    if (cVar1 != '\0') {
      local_28 = QString::fromAscii_helper("_%1x%1.png",10);
      local_30 = (QTypedArrayData<unsigned_short> *)CONCAT31(local_30._1_3_,0x20);
      local_8._0_1_ = 2;
      QChar::QChar(aQStack_6e + 0x12);
      QString::arg((QString *)&local_28);
      local_8._0_1_ = 4;
      QString::~QString((QString *)&local_28);
      uStack_7c = 0x45da09;
      local_30 = QString::fromAscii_helper("%1%2",4);
      local_28._0_1_ = (QString)0x20;
      local_8._0_1_ = 5;
      uStack_7c = 0x45da22;
      QChar::QChar(aQStack_6e + -6);
      uStack_7c = 0;
      piStack_80 = &local_18;
      puStack_84 = &local_2c;
      uStack_88 = 0x45da35;
      pQVar2 = (QString *)QString::arg((QString *)&local_30);
      local_28 = (QTypedArrayData<unsigned_short> *)CONCAT31(local_28._1_3_,0x20);
      local_8._0_1_ = 6;
      QChar::QChar((QChar *)&uStack_88);
      QString::arg(pQVar2);
      QString::~QString((QString *)&local_2c);
      local_8._0_1_ = 9;
      QString::~QString((QString *)&local_30);
      uStack_a4 = 0x45da7e;
      local_28 = QString::fromAscii_helper("image://cache/%1",0x10);
      local_2c = CONCAT31(local_2c._1_3_,0x20);
      local_8._0_1_ = 10;
      uStack_a4 = 0x45da97;
      QChar::QChar(aQStack_96 + -6);
      uStack_a4 = 0;
      pQStack_a8 = local_20;
      ppQStack_ac = &local_24;
      pQStack_b0 = (QString *)0x45daa6;
      QString::arg((QString *)&local_28);
      local_8 = CONCAT31(local_8._1_3_,0xc);
      pQStack_b0 = (QString *)0x45dab3;
      QString::~QString((QString *)&local_28);
      pQStack_b0 = local_20;
      pQStack_b4 = (QString *)0x45dabc;
      FUN_00471680();
      pQStack_b4 = (QString *)0x45dac3;
      cVar1 = FUN_00471700();
      if (cVar1 == '\0') {
        pQStack_b0 = (QString *)local_38;
        pQStack_b4 = local_20;
        piStack_b8 = &local_18;
        pQStack_bc = (QString *)0x45dad7;
        FUN_0045dd20();
      }
      pQStack_b0 = local_34;
      pQStack_b4 = (QString *)0x45dae3;
      uVar3 = FUN_0043a500();
      pQStack_b4 = (QString *)&local_18;
      local_8._0_1_ = 0xd;
      pQStack_bc = local_48;
      piStack_b8 = (int *)0x5da384;
      pQStack_c0 = (QString *)0x45dafb;
      uStack_c4 = FUN_0045d6a0();
      pQStack_c0 = (QString *)&local_1c;
      local_8._0_1_ = 0xe;
      pQStack_c8 = local_44;
      uStack_cc = 0x45db0d;
      uVar4 = FUN_00434b90();
      local_2c = CONCAT31(local_2c._1_3_,0x20);
      local_8._0_1_ = 0xf;
      pQStack_b4 = (QString *)local_2c;
      piStack_b8 = (int *)0x45db25;
      QChar::QChar((QChar *)&pQStack_b0);
      piStack_b8 = (int *)0x0;
      pQStack_c0 = local_40;
      uStack_c4 = 0x45db37;
      pQStack_bc = (QString *)uVar4;
      pQVar2 = (QString *)QString::arg((QString *)&DAT_0112ddb0);
      local_2c = CONCAT31(local_2c._1_3_,0x20);
      pQStack_c8 = (QString *)local_2c;
      local_8._0_1_ = 0x10;
      uStack_cc = 0x45db4d;
      QChar::QChar((QChar *)&uStack_c4);
      uStack_cc = 10;
      uStack_d0 = 0;
      uStack_d4 = local_38;
      pQStack_d8 = local_3c;
      uStack_dc = 0x45db60;
      pQVar2 = (QString *)QString::arg(pQVar2);
      local_2c = CONCAT31(local_2c._1_3_,0x20);
      uStack_e0 = local_2c;
      local_8._0_1_ = 0x11;
      uStack_e4 = 0x45db76;
      QChar::QChar((QChar *)&uStack_dc);
      uStack_e4 = 0;
      piStack_e8 = &local_18;
      ppQStack_ec = &local_30;
      uStack_f0 = 0x45db88;
      pQVar2 = (QString *)QString::arg(pQVar2);
      local_2c = CONCAT31(local_2c._1_3_,0x20);
      local_8 = CONCAT31(local_8._1_3_,0x12);
      QChar::QChar((QChar *)&uStack_f0,local_2c);
      QString::arg(pQVar2,param_1,uVar3,0);
      QString::~QString((QString *)&local_30);
      QString::~QString(local_3c);
      QString::~QString(local_40);
      QString::~QString(local_44);
      QString::~QString(local_48);
      QString::~QString(local_34);
      QString::~QString((QString *)&local_24);
      QString::~QString(local_20);
      QString::~QString((QString *)&local_1c);
      goto LAB_0045dc05;
    }
  }
  QString::QString(param_1);
LAB_0045dc05:
  QString::~QString((QString *)&local_18);
  ExceptionList = local_10;
  return param_1;
}

