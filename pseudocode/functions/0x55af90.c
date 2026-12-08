// rea decompile_all
// name: FUN_0055af90
// address: 0x55af90
// body: available
// range: 0x55af90-0x55b10f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0055af90(LPCWSTR param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  SC_HANDLE hService;
  LPQUERY_SERVICE_CONFIGW lpServiceConfig;
  BOOL BVar3;
  DWORD DVar4;
  undefined4 *in_ECX;
  uint cbBufSize;
  uint uVar5;
  DWORD local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b60d0;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if ((((param_1 != (LPCWSTR)0x0) && (param_2 != (uint *)0x0)) &&
      (local_14 = uVar1, iVar2 = FUN_0055af30(1), iVar2 != 0)) &&
     ((SC_HANDLE)*in_ECX != (SC_HANDLE)0x0)) {
    hService = OpenServiceW((SC_HANDLE)*in_ECX,param_1,1);
    if (hService == (SC_HANDLE)0x0) {
LAB_0055b09e:
      FUN_0055aec0();
    }
    else {
      cbBufSize = 0x424;
      do {
        local_8 = 0;
        if ((cbBufSize == 0) ||
           (lpServiceConfig = (LPQUERY_SERVICE_CONFIGW)(*DAT_0112dc28)(cbBufSize,uVar1),
           lpServiceConfig == (LPQUERY_SERVICE_CONFIGW)0x0)) break;
        local_18 = 0;
        BVar3 = QueryServiceConfigW(hService,lpServiceConfig,cbBufSize,&local_18);
        if (BVar3 != 0) {
          uVar1 = param_2[2];
          *param_2 = cbBufSize;
          param_2[1] = cbBufSize;
          param_2[2] = (uint)lpServiceConfig;
          local_8 = 4;
          if (uVar1 != 0) {
            (*DAT_0112dc2c)(uVar1);
          }
          FUN_0055aec0();
          ExceptionList = local_10;
          return 1;
        }
        DVar4 = GetLastError();
        if (DVar4 != 0x7a) {
          local_8 = 5;
          (*DAT_0112dc2c)(lpServiceConfig);
          goto LAB_0055b09e;
        }
        uVar5 = local_18 + 1 >> 1;
        if (uVar5 < cbBufSize) {
          uVar5 = cbBufSize;
        }
        local_8 = 6;
        (*DAT_0112dc2c)(lpServiceConfig);
        cbBufSize = uVar5 * 2;
        local_8 = 0xffffffff;
      } while (cbBufSize < 0x4000);
      DVar4 = GetLastError();
      CloseServiceHandle(hService);
      SetLastError(DVar4);
    }
  }
  ExceptionList = local_10;
  return 0;
}

