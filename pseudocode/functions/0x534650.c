// rea decompile_all
// name: FUN_00534650
// address: 0x534650
// body: available
// range: 0x534650-0x5347cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00534650(LPCWSTR param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  BOOL BVar4;
  HANDLE pvVar5;
  int iVar6;
  DWORD DVar7;
  int *in_ECX;
  undefined8 local_14;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if ((param_1 == (LPCWSTR)0x0) || (*in_ECX != 0)) {
    return 0;
  }
  do {
    BVar4 = WaitNamedPipeW(param_1,0);
    if (BVar4 != 0) {
      local_c = 0;
      local_14 = 0;
      pvVar5 = CreateFileW(param_1,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x40000000,(HANDLE)0x0)
      ;
      FUN_0055c1f0(pvVar5);
      iVar6 = FUN_0052fe10();
      if (iVar6 != 0) {
        if (in_ECX != (int *)0xfffffff8) {
          piVar1 = in_ECX + 0xb;
          LOCK();
          iVar6 = *piVar1;
          *piVar1 = *piVar1;
          UNLOCK();
          if (iVar6 == 0) {
            iVar6 = FUN_0044c180();
            if (iVar6 == 0) {
              LOCK();
              *piVar1 = 1;
              UNLOCK();
            }
            else {
              piVar2 = in_ECX + 0xc;
              iVar6 = 0;
              LOCK();
              if (*piVar2 == 0) {
                *piVar2 = 0;
              }
              else {
                iVar6 = *piVar2;
              }
              UNLOCK();
              if (((iVar6 != 0) && ((char)in_ECX[0x1e] == '\0')) && ((char)in_ECX[0x26] == '\0')) {
                LOCK();
                if (*piVar2 == 0) {
                  *piVar2 = 0;
                }
                UNLOCK();
                FUN_0052fe80(&local_14);
                DVar7 = GetLastError();
                iVar6 = FUN_0044c220();
                if (iVar6 == 0) {
                  LOCK();
                  *piVar1 = 1;
                  UNLOCK();
                }
                SetLastError(DVar7);
                FUN_0055c210();
                return 1;
              }
              DVar7 = GetLastError();
              iVar6 = FUN_0044c220();
              if (iVar6 == 0) {
                LOCK();
                *piVar1 = 1;
                UNLOCK();
              }
              SetLastError(DVar7);
            }
          }
        }
        FUN_0055c210();
        return 0;
      }
      FUN_0055c210();
    }
    if ((param_2 == -1) && (param_3 == 0)) {
      return 0;
    }
    cVar3 = FUN_0052c9f0(param_2,param_3,0);
    if (cVar3 != '\0') {
      return 0;
    }
  } while( true );
}

