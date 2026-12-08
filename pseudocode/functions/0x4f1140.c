// rea decompile_all
// name: FUN_004f1140
// address: 0x4f1140
// body: available
// range: 0x4f1140-0x4f1354 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_004f1140(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_55;
  wchar_t *local_54;
  wchar_t *local_50;
  CLSID local_4c;
  uint local_3c;
  int *local_38;
  undefined1 local_34 [16];
  uint *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b0a3d;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  ExceptionList = &local_10;
  local_14 = uVar1;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_24 = &local_3c;
    local_3c = 0;
    local_20 = 0;
    local_1c = 4;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005e91f8,0,2,local_34);
  }
  local_4c.Data1 = 0;
  local_4c.Data2 = 0;
  local_4c.Data3 = 0;
  local_4c.Data4[0] = '\0';
  local_4c.Data4[1] = '\0';
  local_4c.Data4[2] = '\0';
  local_4c.Data4[3] = '\0';
  local_4c.Data4[4] = '\0';
  local_4c.Data4[5] = '\0';
  local_4c.Data4[6] = '\0';
  local_4c.Data4[7] = '\0';
  uVar2 = CLSIDFromString(L"{F53321FA-34F8-4B7F-B9A3-361877CB94CF}",&local_4c);
  if ((int)uVar2 < 0) {
    if (((byte)DAT_0112dc40 & 1) != 0) {
      local_24 = &local_3c;
      local_20 = 0;
      local_1c = 4;
      local_18 = 0;
      local_3c = uVar2;
      FUN_0043ae20(&DAT_01112030,&DAT_005e9208,0,2,local_34);
    }
    ExceptionList = local_10;
    return 0;
  }
  local_38 = (int *)0x0;
  local_8 = 0;
  uVar2 = CoCreateInstance(&local_4c,(LPUNKNOWN)0x0,4,(IID *)&DAT_005e9344,&local_38);
  if (((int)uVar2 < 0) || (local_38 == (int *)0x0)) {
    if (((byte)DAT_0112dc40 & 1) != 0) {
      local_24 = &local_3c;
      local_20 = 0;
      local_1c = 4;
      local_18 = 0;
      local_3c = uVar2;
      FUN_0043ae20(&DAT_01112030,&DAT_005e9218,0,2,local_34);
    }
  }
  else {
    local_50 = (wchar_t *)0x0;
    iVar3 = (**(code **)(*local_38 + 0x28))(local_38,&local_50,uVar1);
    if (iVar3 < 0) {
LAB_004f126b:
      if (local_50 != (wchar_t *)0x0) {
        CoTaskMemFree(local_50);
        local_50 = (wchar_t *)0x0;
      }
LAB_004f1279:
      (**(code **)(*local_38 + 0x30))(local_38,&local_50);
    }
    else {
      if (local_50 == (wchar_t *)0x0) goto LAB_004f1279;
      if (*local_50 == L'\0') goto LAB_004f126b;
    }
    local_54 = (wchar_t *)0x0;
    iVar3 = (**(code **)(*local_38 + 0x24))(local_38,&local_54);
    if ((iVar3 < 0) || (local_54 == (wchar_t *)0x0)) {
      CoTaskMemFree(local_50);
    }
    else {
      iVar3 = _wcsicmp(local_54,local_50);
      CoTaskMemFree(local_54);
      CoTaskMemFree(local_50);
      if (iVar3 != 0) {
        local_55 = 1;
        goto LAB_004f132f;
      }
      if (((byte)DAT_0112dc40 & 1) != 0) {
        FUN_004b19c0(&DAT_01112030,&DAT_005e9228,0);
      }
    }
  }
  local_55 = 0;
LAB_004f132f:
  FUN_004f0f80();
  ExceptionList = local_10;
  return local_55;
}

