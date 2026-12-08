// rea decompile_all
// name: FUN_004b2d00
// address: 0x4b2d00
// body: available
// range: 0x4b2d00-0x4b2df5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004b2d00(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  QString *pQVar3;
  undefined4 *puStack_4c;
  undefined ***pppuStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  QChar aQStack_38 [4];
  undefined1 auStack_34 [4];
  uint uStack_30;
  undefined **local_24;
  QString local_20 [4];
  undefined1 *local_1c;
  undefined1 *local_18;
  QString local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a8a38;
  local_10 = ExceptionList;
  uStack_30 = DAT_011299cc ^ (uint)(local_14 + 0x10);
  ExceptionList = &local_10;
  if (param_2 != 0) {
    local_18 = auStack_34;
    param_2 = CONCAT31(param_2._1_3_,0x20);
    uStack_3c = param_2;
    uStack_40 = 0x4b2d48;
    QChar::QChar(aQStack_38);
    uStack_40 = 0;
    pppuStack_44 = &local_24;
    iVar1 = FUN_0056bc90();
    local_8 = 0;
    puStack_4c = (undefined4 *)0x4b2d6a;
    QString::QString((QString *)&pppuStack_44,(QString *)(iVar1 + 4));
    puStack_4c = (undefined4 *)0x4b2d73;
    uVar2 = FUN_004b34a0();
    puStack_4c = &param_2;
    local_8._0_1_ = 1;
    pQVar3 = (QString *)FUN_004b1e50();
    local_8._0_1_ = 2;
    puStack_4c = (undefined4 *)0x4b2d93;
    pppuStack_44 = (undefined ***)uVar2;
    QString::arg(pQVar3);
    local_1c = (undefined1 *)&puStack_4c;
    local_8._0_1_ = 3;
    uVar2 = 0xffffffff;
    QMetaObject::tr((QMetaObject *)&DAT_01118ff4,(char *)&puStack_4c,"Cannot Start Chat",0);
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_004b2380(param_1,1,uVar2);
    puStack_4c = (undefined4 *)0x4b2dcc;
    QString::~QString((QString *)&param_2);
    puStack_4c = (undefined4 *)0x4b2dd5;
    QString::~QString(local_14);
    local_24 = FamRT::CUniversalString::vftable;
    puStack_4c = (undefined4 *)0x4b2de5;
    QString::~QString(local_20);
  }
  ExceptionList = local_10;
  return;
}

