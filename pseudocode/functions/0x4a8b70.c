// rea decompile_all
// name: FUN_004a8b70
// address: 0x4a8b70
// body: available
// range: 0x4a8b70-0x4a8cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_004a8b70(undefined4 *param_1)

{
  int iVar1;
  DWORD DVar2;
  DWORD *pDVar3;
  _DISPLAY_DEVICEW *p_Var4;
  DWORD local_6b4;
  undefined1 local_6b0 [836];
  undefined4 *local_36c;
  DWORD local_368;
  undefined4 local_364;
  _DISPLAY_DEVICEW local_360;
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a7280;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_36c = param_1;
  *param_1 = 0;
  *param_1 = shared_null_exref;
  local_8 = 0;
  local_364 = 1;
  local_360.cb = 0x348;
  memset(local_360.DeviceName,0,0x344);
  DVar2 = 0;
  iVar1 = EnumDisplayDevicesW((LPCWSTR)0x0,0,&local_360,0);
  while (iVar1 != 0) {
    if (((byte)local_360.StateFlags & 1) != 0) {
      QString::fromWCharArray((wchar_t *)local_18,(int)local_360.DeviceID);
      local_8 = 1;
      FUN_00436b30(local_18);
      local_8 = local_8 & 0xffffff00;
      QString::~QString(local_18);
    }
    local_6b4 = 0x348;
    local_368 = DVar2 + 1;
    memset(local_6b0,0,0x344);
    DVar2 = local_368;
    pDVar3 = &local_6b4;
    p_Var4 = &local_360;
    for (iVar1 = 0xd2; iVar1 != 0; iVar1 = iVar1 + -1) {
      p_Var4->cb = *pDVar3;
      pDVar3 = pDVar3 + 1;
      p_Var4 = (_DISPLAY_DEVICEW *)p_Var4->DeviceName;
    }
    iVar1 = EnumDisplayDevicesW((LPCWSTR)0x0,local_368,&local_360,0);
  }
  ExceptionList = local_10;
  return param_1;
}

