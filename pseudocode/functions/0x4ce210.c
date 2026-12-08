// rea decompile_all
// name: FUN_004ce210
// address: 0x4ce210
// body: available
// range: 0x4ce210-0x4ce356 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004ce210(void)

{
  int iVar1;
  LPCWSTR pWVar2;
  BOOL BVar3;
  DWORD DVar4;
  LPCWSTR lpParameters;
  LPCWSTR lpDirectory;
  LPSECURITY_ATTRIBUTES p_Var5;
  INT nShowCmd;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  FUN_0052e7b0();
  local_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0052e7b0();
  local_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  FUN_0052e7b0();
  iVar1 = FUN_005305f0(&local_18,0x23,0,0);
  if (iVar1 != 0) {
    iVar1 = FUN_0052ea00(L"\\Famatech");
    if (iVar1 != 0) {
      p_Var5 = (LPSECURITY_ATTRIBUTES)0x0;
      pWVar2 = (LPCWSTR)thunk_FUN_0052ef80();
      BVar3 = CreateDirectoryW(pWVar2,p_Var5);
      if (BVar3 == 0) {
        DVar4 = GetLastError();
        if (DVar4 != 0xb7) goto LAB_004ce315;
      }
      iVar1 = FUN_0052ea00(L"\\Radmin VPN");
      if (iVar1 != 0) {
        p_Var5 = (LPSECURITY_ATTRIBUTES)0x0;
        pWVar2 = (LPCWSTR)thunk_FUN_0052ef80();
        BVar3 = CreateDirectoryW(pWVar2,p_Var5);
        if (BVar3 == 0) {
          DVar4 = GetLastError();
          if (DVar4 != 0xb7) goto LAB_004ce315;
        }
        iVar1 = FUN_0052ea00(&DAT_005e66fc);
        if (iVar1 != 0) {
          FUN_0052f180(&local_28);
          FUN_0052e7d0();
          iVar1 = FUN_0052ea00(L"service.log");
          if (iVar1 != 0) {
            FUN_0052f180(&local_38);
          }
          goto LAB_004ce31d;
        }
      }
    }
  }
LAB_004ce315:
  FUN_0052e7d0();
LAB_004ce31d:
  FUN_0052e7d0();
  nShowCmd = 1;
  lpDirectory = (LPCWSTR)0x0;
  lpParameters = (LPCWSTR)0x0;
  pWVar2 = (LPCWSTR)thunk_FUN_0052ef80();
  ShellExecuteW((HWND)0x0,L"open",pWVar2,lpParameters,lpDirectory,nShowCmd);
  FUN_0052e7d0();
  return;
}

