// rea decompile_all
// name: FUN_00587a80
// address: 0x587a80
// body: available
// range: 0x587a80-0x587c58 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00587a80(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  LPCWSTR pWVar3;
  BOOL BVar4;
  DWORD DVar5;
  undefined4 uVar6;
  LPSECURITY_ATTRIBUTES p_Var7;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  _SYSTEMTIME local_28;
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
  if (param_2 != 0) {
    if (param_3 == 0) {
      local_18 = 0;
      uStack_14 = 0;
      uStack_10 = 0;
      uStack_c = 0;
      FUN_0052e7b0();
      iVar2 = FUN_005305f0(&local_18,0x1c,0,0);
      if ((iVar2 != 0) && (iVar2 = FUN_0052ea00(L"\\Famatech"), iVar2 != 0)) {
        p_Var7 = (LPSECURITY_ATTRIBUTES)0x0;
        pWVar3 = (LPCWSTR)thunk_FUN_0052ef80();
        BVar4 = CreateDirectoryW(pWVar3,p_Var7);
        if (((BVar4 != 0) || (DVar5 = GetLastError(), DVar5 == 0xb7)) &&
           (iVar2 = FUN_0052ea00(L"\\Radmin VPN"), iVar2 != 0)) {
          p_Var7 = (LPSECURITY_ATTRIBUTES)0x0;
          pWVar3 = (LPCWSTR)thunk_FUN_0052ef80();
          BVar4 = CreateDirectoryW(pWVar3,p_Var7);
          if (((BVar4 != 0) || (DVar5 = GetLastError(), DVar5 == 0xb7)) &&
             (iVar2 = FUN_0052ea00(&DAT_005e66fc), iVar2 != 0)) {
            FUN_0052f180(&local_38);
            FUN_0052e7d0();
            goto LAB_00587b97;
          }
        }
      }
      FUN_0052e7d0();
    }
    else {
      iVar2 = FUN_0052eca0(param_3);
      if (iVar2 != 0) {
LAB_00587b97:
        local_28.wYear = 0;
        local_28.wMonth = 0;
        local_28.wDayOfWeek = 0;
        local_28.wDay = 0;
        local_28.wHour = 0;
        local_28.wMinute = 0;
        local_28.wSecond = 0;
        local_28.wMilliseconds = 0;
        GetLocalTime(&local_28);
        local_48 = 0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_3c = 0;
        FUN_0052e7b0();
        iVar2 = FUN_005303b0(&local_48,L"RadminVpn_%hs_%04u%02u%02u_%02u%02u%02u%03d.log",param_2,
                             (uint)local_28.wYear,(uint)local_28._0_4_ >> 0x10,
                             (uint)local_28._4_4_ >> 0x10,(uint)local_28.wHour,
                             (uint)local_28._8_4_ >> 0x10,(uint)local_28.wSecond,
                             (uint)local_28._12_4_ >> 0x10);
        if (iVar2 != 0) {
          uVar6 = thunk_FUN_0052ef80();
          cVar1 = FUN_005308d0(&local_38,uVar6);
          if (cVar1 != '\0') {
            FUN_0052e740(&local_38);
            FUN_0052e7d0();
            goto LAB_00587c3e;
          }
        }
        FUN_0052e7b0();
        FUN_0052e7d0();
        goto LAB_00587c3e;
      }
    }
  }
  FUN_0052e7b0();
LAB_00587c3e:
  FUN_0052e7d0();
  return param_1;
}

