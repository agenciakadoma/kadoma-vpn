// rea decompile_all
// name: FUN_00575210
// address: 0x575210
// body: available
// range: 0x575210-0x57540f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0057530b) */

undefined4 FUN_00575210(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  DWORD DVar6;
  undefined4 *puVar7;
  undefined4 **ppuVar8;
  undefined4 uVar9;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ppuVar8 = &local_c;
  uVar9 = 0;
  local_c = (undefined4 *)0x0;
  uVar4 = FUN_0056bfe0(ppuVar8,0);
  cVar3 = FUN_00577ea0(uVar4,ppuVar8,uVar9);
  if (cVar3 == '\0') {
    iVar5 = FUN_00595419(0x1f8,&DAT_010bba89);
    if ((iVar5 == 0) || (iVar5 = FUN_0057da90(param_1), iVar5 == 0)) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7 = (undefined4 *)(iVar5 + 8);
      if (puVar7 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + 1;
        UNLOCK();
      }
    }
    puVar2 = local_c;
    LOCK();
    UNLOCK();
    if (local_c != (undefined4 *)0x0) {
      LOCK();
      piVar1 = local_c + 1;
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 + -1 < 0) {
        local_c = puVar7;
        DVar6 = GetLastError();
        (**(code **)*puVar2)(1);
        SetLastError(DVar6);
        puVar7 = local_c;
      }
    }
    local_c = puVar7;
    LOCK();
    if (local_c == (undefined4 *)0x0) {
      local_c = (undefined4 *)0x0;
    }
    UNLOCK();
    if (local_c != (undefined4 *)0x0) {
      LOCK();
      if (local_c == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_c == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = local_c + -2;
      }
      cVar3 = FUN_0057cb60(puVar7,param_2);
      if (cVar3 == '\0') {
        FUN_0043dd90();
        return 0;
      }
      goto LAB_00575382;
    }
    LOCK();
    UNLOCK();
  }
  else {
    LOCK();
    if (local_c == (undefined4 *)0x0) {
      local_c = (undefined4 *)0x0;
    }
    UNLOCK();
    cVar3 = FUN_0056da50(param_1,param_2);
    puVar7 = local_c;
    if (cVar3 != '\0') {
LAB_00575382:
      if (param_3 != (int *)0x0) {
        LOCK();
        if (local_c == (undefined4 *)0x0) {
          local_c = (undefined4 *)0x0;
        }
        UNLOCK();
        if ((local_c == (undefined4 *)0x0) || (local_c == (undefined4 *)0x8)) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          LOCK();
          local_c[1] = local_c[1] + 1;
          UNLOCK();
          puVar7 = local_c;
        }
        LOCK();
        puVar2 = (undefined4 *)*param_3;
        *param_3 = (int)puVar7;
        UNLOCK();
        if (puVar2 != (undefined4 *)0x0) {
          LOCK();
          piVar1 = puVar2 + 1;
          iVar5 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar5 + -1 < 0) {
            DVar6 = GetLastError();
            (**(code **)*puVar2)(1);
            SetLastError(DVar6);
          }
        }
      }
      puVar7 = local_c;
      LOCK();
      local_c = (undefined4 *)0x0;
      UNLOCK();
      if (puVar7 != (undefined4 *)0x0) {
        LOCK();
        piVar1 = puVar7 + 1;
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar5 + -1 < 0) {
          DVar6 = GetLastError();
          (**(code **)*puVar7)(1);
          SetLastError(DVar6);
        }
      }
      return 1;
    }
    LOCK();
    UNLOCK();
    if (local_c != (undefined4 *)0x0) {
      LOCK();
      piVar1 = local_c + 1;
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      local_c = (undefined4 *)0x0;
      if (iVar5 + -1 < 0) {
        DVar6 = GetLastError();
        (**(code **)*puVar7)(1);
        SetLastError(DVar6);
      }
    }
  }
  return 0;
}

