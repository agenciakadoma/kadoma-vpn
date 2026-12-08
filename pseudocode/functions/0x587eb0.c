// rea decompile_all
// name: FUN_00587eb0
// address: 0x587eb0
// body: available
// range: 0x587eb0-0x5880b5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00587eb0(HDEVINFO param_1,DWORD *param_2)

{
  uint uVar1;
  wchar_t wVar2;
  uint uVar3;
  int iVar4;
  BOOL BVar5;
  DWORD DVar6;
  wchar_t *PropertyBuffer;
  wchar_t *pwVar7;
  wchar_t *_Str1;
  DWORD local_40;
  _SP_DEVINFO_DATA local_38;
  DWORD local_1c;
  HDEVINFO local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005bfbd0;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if ((param_1 != (HDEVINFO)0x0) && (param_2 != (DWORD *)0x0)) {
    local_40 = 0;
    local_38.cbSize = 0x1c;
    local_38.ClassGuid.Data1 = 0;
    local_38.ClassGuid.Data2 = 0;
    local_38.ClassGuid.Data3 = 0;
    local_38.ClassGuid.Data4[0] = '\0';
    local_38.ClassGuid.Data4[1] = '\0';
    local_38.ClassGuid.Data4[2] = '\0';
    local_38.ClassGuid.Data4[3] = '\0';
    local_38.ClassGuid.Data4[4] = '\0';
    local_38.ClassGuid.Data4[5] = '\0';
    local_38.ClassGuid.Data4[6] = '\0';
    local_38.ClassGuid.Data4[7] = '\0';
    local_38.DevInst = 0;
    local_38.Reserved = 0;
    local_14 = uVar3;
    iVar4 = SetupDiEnumDeviceInfo(param_1,0,&local_38);
    while (iVar4 != 0) {
      local_1c = 0;
      local_18 = (HDEVINFO)0x0;
      BVar5 = SetupDiGetDeviceRegistryPropertyW
                        (param_1,&local_38,1,&local_1c,(PBYTE)0x0,0,(PDWORD)&local_18);
      if (((BVar5 == 0) && (DVar6 = GetLastError(), DVar6 == 0x7a)) && (local_1c == 7)) {
        uVar1 = (int)local_18 + 4;
        local_8 = 0;
        if (uVar1 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        PropertyBuffer = (wchar_t *)(*DAT_0112dc28)(uVar1,uVar3);
        if (PropertyBuffer == (wchar_t *)0x0) {
          ExceptionList = local_10;
          return 0;
        }
        BVar5 = SetupDiGetDeviceRegistryPropertyW
                          (param_1,&local_38,1,&local_1c,(PBYTE)PropertyBuffer,(DWORD)local_18,
                           (PDWORD)0x0);
        if (BVar5 == 0) {
          local_8 = 3;
        }
        else {
          *(undefined4 *)((int)PropertyBuffer + ((uVar1 & 0xfffffffe) - 4)) = 0;
          if (*PropertyBuffer != L'\0') {
            _Str1 = PropertyBuffer;
            do {
              iVar4 = _wcsicmp(_Str1,L"{B06D84D1-AF78-41EC-A5B9-3CCE676528B2}\\RvNetMP60");
              if (iVar4 == 0) {
                *param_2 = local_38.cbSize;
                param_2[1] = local_38.ClassGuid.Data1;
                param_2[2] = local_38.ClassGuid._4_4_;
                param_2[3] = local_38.ClassGuid.Data4._0_4_;
                *(ulonglong *)(param_2 + 4) =
                     CONCAT44(local_38.DevInst,local_38.ClassGuid.Data4._4_4_);
                param_2[6] = local_38.Reserved;
                local_8 = 4;
                (*DAT_0112dc2c)(PropertyBuffer);
                ExceptionList = local_10;
                return 1;
              }
              pwVar7 = _Str1;
              do {
                wVar2 = *pwVar7;
                pwVar7 = pwVar7 + 1;
              } while (wVar2 != L'\0');
              _Str1 = _Str1 + ((int)pwVar7 - (int)(_Str1 + 1) >> 1) + 1;
            } while (*_Str1 != L'\0');
          }
          local_8 = 5;
        }
        (*DAT_0112dc2c)(PropertyBuffer);
        local_8 = 0xffffffff;
      }
      local_40 = local_40 + 1;
      local_38.cbSize = 0x1c;
      local_38.ClassGuid.Data1 = 0;
      local_38.ClassGuid.Data2 = 0;
      local_38.ClassGuid.Data3 = 0;
      local_38.ClassGuid.Data4[0] = '\0';
      local_38.ClassGuid.Data4[1] = '\0';
      local_38.ClassGuid.Data4[2] = '\0';
      local_38.ClassGuid.Data4[3] = '\0';
      local_38.ClassGuid.Data4[4] = '\0';
      local_38.ClassGuid.Data4[5] = '\0';
      local_38.ClassGuid.Data4[6] = '\0';
      local_38.ClassGuid.Data4[7] = '\0';
      local_38.DevInst = 0;
      local_38.Reserved = 0;
      iVar4 = SetupDiEnumDeviceInfo(param_1,local_40,&local_38);
    }
  }
  ExceptionList = local_10;
  return 0;
}

