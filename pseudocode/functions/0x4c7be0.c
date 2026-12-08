// rea decompile_all
// name: FUN_004c7be0
// address: 0x4c7be0
// body: available
// range: 0x4c7be0-0x4c7d55 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c7be0(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  QString *pQVar2;
  undefined4 uVar3;
  char acStack_94 [4];
  undefined ***pppuStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  QString *pQStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  undefined3 uStack_6b;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined **local_34;
  QString local_30 [4];
  QString local_2c [4];
  QString local_28 [4];
  undefined1 *local_24;
  QString local_20 [4];
  QString local_1c [4];
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005ab19a;
  local_10 = ExceptionList;
  uStack_44 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  if ((param_2 != 0) && (param_3 != 0)) {
    uStack_48 = 0;
    local_18._0_1_ = 0x20;
    local_60 = param_4;
    uStack_5c = param_5;
    uStack_58 = param_6;
    uStack_54 = param_7;
    local_24 = (undefined1 *)&uStack_64;
    uStack_64 = param_9;
    uStack_68 = param_9;
    local_4c = param_9;
    uStack_6c = 0x20;
    uStack_6b = local_18._1_3_;
    local_50 = param_8;
    uStack_70 = 0x4c7c4e;
    QChar::QChar((QChar *)&uStack_68);
    uStack_70 = 0;
    pQStack_78 = (QString *)&uStack_74;
    uStack_7c = 0x4c7c59;
    FUN_0056eec0();
    pQStack_78 = local_20;
    uStack_7c = 0x4c7c62;
    uStack_74 = FUN_004b34a0();
    local_18 = CONCAT31(local_18._1_3_,0x20);
    uStack_7c = local_18;
    local_8 = 0;
    uStack_80 = 0x4c7c7d;
    QChar::QChar((QChar *)&pQStack_78);
    uStack_80 = 0;
    pppuStack_84 = &local_34;
    iVar1 = FUN_0056bc90();
    local_8._0_1_ = 1;
    QString::QString((QString *)&pppuStack_84,(QString *)(iVar1 + 4));
    FUN_004b34a0();
    pppuStack_84 = (undefined ***)0xffffffff;
    local_8._0_1_ = 2;
    acStack_94[0] = -0x38;
    acStack_94[1] = '|';
    acStack_94[2] = 'L';
    acStack_94[3] = '\0';
    QMetaObject::tr((QMetaObject *)&DAT_01118ff4,(char *)local_1c,"Remove %1 from network %2?",0);
    local_8._0_1_ = 3;
    pQVar2 = (QString *)QString::arg(local_1c);
    local_8._0_1_ = 4;
    acStack_94[0] = -0x19;
    acStack_94[1] = '|';
    acStack_94[2] = 'L';
    acStack_94[3] = '\0';
    QString::arg(pQVar2);
    local_14 = acStack_94;
    local_8._0_1_ = 5;
    uVar3 = 0xffffffff;
    QMetaObject::tr((QMetaObject *)&DAT_01118ff4,acStack_94,"Remove",0);
    local_8 = CONCAT31(local_8._1_3_,4);
    FUN_004c77f0(param_1,uVar3);
    pQStack_78 = (QString *)0x4c7d1a;
    QString::~QString(local_28);
    pQStack_78 = (QString *)0x4c7d23;
    QString::~QString(local_1c);
    pQStack_78 = (QString *)0x4c7d2c;
    QString::~QString(local_2c);
    local_34 = FamRT::CUniversalString::vftable;
    pQStack_78 = (QString *)0x4c7d3c;
    QString::~QString(local_30);
    pQStack_78 = (QString *)0x4c7d45;
    QString::~QString(local_20);
  }
  ExceptionList = local_10;
  return;
}

