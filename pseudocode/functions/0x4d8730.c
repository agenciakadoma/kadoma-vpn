// rea decompile_all
// name: FUN_004d8730
// address: 0x4d8730
// body: available
// range: 0x4d8730-0x4d88a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_004d8730(undefined4 param_1,int param_2,int param_3,QString param_4,QString param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  bool bVar2;
  QString aQStack_260 [2];
  QString aQStack_25e [2];
  undefined4 uStack_25c;
  QString local_23c [4];
  QString local_238 [4];
  undefined1 local_234 [512];
  undefined8 local_34;
  QString local_2c [4];
  QString local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005ad78a;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  ExceptionList = &local_10;
  local_8 = 1;
  if ((param_2 == 0) || (param_3 == 0)) {
    bVar2 = false;
  }
  else {
    uStack_25c = 0x4d878f;
    memset(local_234,0,0x1fe);
    local_34 = 0;
    QString::QString(local_2c);
    QString::QString(local_28);
    local_24 = 0;
    local_20 = 0;
    local_18 = 0;
    QString::QString(local_23c,&param_5);
    QString::QString(local_238,&param_4);
    local_1c = param_8;
    local_8._0_1_ = 4;
    uStack_25c = param_6;
    QString::QString(aQStack_260,local_23c);
    QString::QString(aQStack_260 + -4,local_238);
    iVar1 = FUN_004d88b0(param_2,param_3);
    QString::~QString(local_238);
    local_8 = CONCAT31(local_8._1_3_,2);
    QString::~QString(local_23c);
    bVar2 = iVar1 != 0;
    if (!bVar2) {
      FUN_004b2420();
    }
    QString::~QString(local_28);
    QString::~QString(local_2c);
  }
  QString::~QString(&param_4);
  QString::~QString(&param_5);
  ExceptionList = local_10;
  return bVar2;
}

