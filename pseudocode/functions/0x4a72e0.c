// rea decompile_all
// name: FUN_004a72e0
// address: 0x4a72e0
// body: available
// range: 0x4a72e0-0x4a741f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004a72e0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  QString *pQStack_44;
  uint uStack_40;
  undefined4 local_30;
  undefined8 local_2c;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a709e;
  local_10 = ExceptionList;
  uStack_40 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_20 = 0;
  local_8 = 0;
  pQStack_44 = (QString *)0x4a7323;
  local_14 = uStack_40;
  QString::QString(local_18);
  pQStack_44 = local_18;
  local_8._0_1_ = 1;
  iVar2 = FUN_004a8660();
  if (iVar2 != 0) {
    QString::QString((QString *)&pQStack_44,local_18);
    FUN_00519420(param_1);
    goto LAB_004a73f2;
  }
  local_24 = 0;
  local_2c = 0;
  pQStack_44 = (QString *)0x4a736a;
  FUN_005880c0();
  local_8._0_1_ = 2;
  pQStack_44 = (QString *)0x4a7376;
  cVar1 = FUN_00588d10();
  if (cVar1 == '\0') {
LAB_004a737a:
    pQStack_44 = (QString *)param_1;
    FUN_00519300();
  }
  else {
    pQStack_44 = (QString *)&local_30;
    local_30 = 0x7fffffff;
    pQStack_44 = (QString *)FUN_00588600(in_ECX + 0x20);
    if ((int)pQStack_44 < 0) {
      FUN_005192b0(param_1);
    }
    else {
      pQStack_44 = (QString *)local_30;
      iVar2 = FUN_00588c80();
      if (iVar2 == 0) goto LAB_004a737a;
      pQStack_44 = (QString *)&local_1c;
      local_1c = local_1c & 0xffffff00;
      pQStack_44 = (QString *)FUN_00588400(in_ECX + 0x20);
      if ((int)pQStack_44 < 0) {
        FUN_005192b0(param_1);
      }
      else {
        pQStack_44 = (QString *)local_1c;
        FUN_00519350(param_1);
      }
    }
  }
  pQStack_44 = (QString *)0x4a73f2;
  FUN_00588130();
LAB_004a73f2:
  pQStack_44 = (QString *)0x4a73fb;
  QString::~QString(local_18);
  pQStack_44 = (QString *)0x4a7403;
  FUN_004a5af0();
  ExceptionList = local_10;
  return;
}

