// rea decompile_all
// name: FUN_00589750
// address: 0x589750
// body: available
// range: 0x589750-0x5899ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x005897c7) */
/* WARNING: Removing unreachable block (ram,0x005897d1) */
/* WARNING: Removing unreachable block (ram,0x005898b8) */
/* WARNING: Removing unreachable block (ram,0x005898c2) */
/* WARNING: Removing unreachable block (ram,0x0058980c) */
/* WARNING: Removing unreachable block (ram,0x00589818) */
/* WARNING: Removing unreachable block (ram,0x005898ee) */
/* WARNING: Removing unreachable block (ram,0x005898f6) */

undefined4 FUN_00589750(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  DWORD DVar5;
  undefined4 *local_10;
  int local_c;
  
  if (param_1 != 0) {
    iVar4 = FUN_00595419(0x100,&DAT_010bba89);
    if ((iVar4 == 0) || (iVar4 = FUN_0058e310(), iVar4 == 0)) {
      local_c = 0;
    }
    else {
      local_c = iVar4 + 8;
      if (local_c != 0) {
        LOCK();
        *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
        UNLOCK();
      }
    }
    LOCK();
    UNLOCK();
    LOCK();
    if (local_c == 0) {
      local_c = 0;
    }
    UNLOCK();
    if (local_c == 0) {
      LOCK();
      UNLOCK();
    }
    else {
      LOCK();
      if (local_c == 0) {
        local_c = 0;
      }
      UNLOCK();
      cVar3 = FUN_0058e600(param_1);
      if (cVar3 != '\0') {
        iVar4 = FUN_00595419(0x14,&DAT_010bba89);
        if (iVar4 == 0) {
          local_10 = (undefined4 *)0x0;
        }
        else {
          LOCK();
          if (local_c == 0) {
            local_c = 0;
          }
          UNLOCK();
          if (local_c == 0) {
            local_c = 0;
          }
          else {
            local_c = local_c + -8;
          }
          local_10 = (undefined4 *)FUN_00589460(local_c);
          if (local_10 != (undefined4 *)0x0) {
            LOCK();
            local_10[1] = local_10[1] + 1;
            UNLOCK();
          }
        }
        LOCK();
        UNLOCK();
        LOCK();
        if (local_10 == (undefined4 *)0x0) {
          local_10 = (undefined4 *)0x0;
        }
        UNLOCK();
        if (local_10 != (undefined4 *)0x0) {
          LOCK();
          if (local_10 == (undefined4 *)0x0) {
            local_10 = (undefined4 *)0x0;
          }
          UNLOCK();
          if (local_10 != (undefined4 *)0x0) {
            LOCK();
            local_10[1] = local_10[1] + 1;
            UNLOCK();
          }
          LOCK();
          puVar2 = (undefined4 *)*param_2;
          *param_2 = (int)local_10;
          UNLOCK();
          if (puVar2 != (undefined4 *)0x0) {
            LOCK();
            piVar1 = puVar2 + 1;
            iVar4 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar4 + -1 < 0) {
              DVar5 = GetLastError();
              (**(code **)*puVar2)(1);
              SetLastError(DVar5);
            }
          }
          LOCK();
          UNLOCK();
          if (local_10 != (undefined4 *)0x0) {
            LOCK();
            piVar1 = local_10 + 1;
            iVar4 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar4 + -1 < 0) {
              DVar5 = GetLastError();
              (**(code **)*local_10)(1);
              SetLastError(DVar5);
            }
          }
          FUN_00573a50();
          return 1;
        }
        LOCK();
        UNLOCK();
      }
      FUN_00573a50();
    }
  }
  return 0;
}

