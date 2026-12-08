// rea decompile_all
// name: FUN_004ec1b0
// address: 0x4ec1b0
// body: available
// range: 0x4ec1b0-0x4ec422 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QSize * FUN_004ec1b0(QSize *param_1,int param_2,int param_3)

{
  QVariant *this;
  undefined4 uVar1;
  QSize *pQVar2;
  QVariant *pQVar3;
  undefined1 *puVar4;
  double dVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  QString *pQVar9;
  undefined1 local_74 [8];
  undefined1 local_6c [8];
  undefined1 local_64 [8];
  QVariant local_5c [8];
  undefined1 local_54 [8];
  QString local_4c [16];
  QString local_3c [16];
  QSize *local_2c;
  int local_28;
  undefined1 local_24 [8];
  QSettings local_1c [8];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b0016;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  local_2c = param_1;
  if (param_2 == 0) {
    QSize::QSize(param_1);
  }
  else {
    local_28 = FUN_00508f40(param_2,local_14);
    QSettings::QSettings(local_1c,(QObject *)0x0);
    local_8 = 0;
    if (param_3 == 1) {
      QVariant::QVariant(local_5c,(QSize *)&DAT_005e830c);
      pQVar3 = local_5c;
      local_8._0_1_ = 1;
      this = (QVariant *)QSettings::value(local_1c,local_3c,(QVariant *)&DAT_0113060c);
      puVar6 = local_24;
      local_8._0_1_ = 2;
      QVariant::toSize(this);
      QVariant::~QVariant((QVariant *)local_3c);
      local_8 = (uint)local_8._1_3_ << 8;
      QVariant::~QVariant(local_5c);
      uVar1 = FUN_004ea3c0(local_64,local_24,0,0x408f4000,(double)local_28,puVar6,pQVar3);
      pQVar2 = (QSize *)FUN_004ea480(local_6c,uVar1);
      QVariant::QVariant((QVariant *)local_3c,pQVar2);
      pQVar9 = local_3c;
      local_8._0_1_ = 3;
      pQVar3 = (QVariant *)QSettings::value(local_1c,local_4c,(QVariant *)&DAT_01130614);
      puVar6 = local_74;
      local_8 = CONCAT31(local_8._1_3_,4);
      uVar7 = 0;
      uVar8 = 0x408f4000;
      dVar5 = (double)local_28;
      uVar1 = QVariant::toSize(pQVar3);
      puVar4 = local_54;
    }
    else {
      QVariant::QVariant((QVariant *)local_3c,(QSize *)&DAT_005e8304);
      pQVar9 = local_3c;
      local_8._0_1_ = 5;
      pQVar3 = (QVariant *)QSettings::value(local_1c,local_4c,(QVariant *)&DAT_01130610);
      puVar6 = local_24;
      local_8._0_1_ = 6;
      QVariant::toSize(pQVar3);
      QVariant::~QVariant((QVariant *)local_4c);
      local_8 = (uint)local_8._1_3_ << 8;
      QVariant::~QVariant((QVariant *)local_3c);
      uVar1 = FUN_004ea3c0(local_54,local_24,0,0x408f4000,(double)local_28,puVar6,pQVar9);
      pQVar2 = (QSize *)FUN_004ea480(local_74,uVar1);
      QVariant::QVariant((QVariant *)local_3c,pQVar2);
      pQVar9 = local_3c;
      local_8._0_1_ = 7;
      pQVar3 = (QVariant *)QSettings::value(local_1c,local_4c,(QVariant *)&DAT_01130618);
      puVar6 = local_6c;
      local_8 = CONCAT31(local_8._1_3_,8);
      uVar7 = 0;
      uVar8 = 0x408f4000;
      dVar5 = (double)local_28;
      uVar1 = QVariant::toSize(pQVar3);
      puVar4 = local_64;
    }
    uVar1 = FUN_004ea3c0(puVar4,uVar1,puVar6,dVar5,uVar7,uVar8,pQVar9);
    param_1 = local_2c;
    FUN_004ea480(local_2c,uVar1);
    QVariant::~QVariant((QVariant *)local_4c);
    QVariant::~QVariant((QVariant *)local_3c);
    QSettings::~QSettings(local_1c);
  }
  ExceptionList = local_10;
  return param_1;
}

