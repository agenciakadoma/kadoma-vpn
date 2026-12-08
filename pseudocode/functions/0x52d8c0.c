// rea decompile_all
// name: FUN_0052d8c0
// address: 0x52d8c0
// body: available
// range: 0x52d8c0-0x52db87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0052d9a0) */
/* WARNING: Removing unreachable block (ram,0x0052d9aa) */
/* WARNING: Removing unreachable block (ram,0x0052dad0) */
/* WARNING: Removing unreachable block (ram,0x0052dadb) */

undefined4 FUN_0052d8c0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  DWORD DVar4;
  int *piVar5;
  undefined4 uVar6;
  int in_ECX;
  int *piVar7;
  uint local_1c;
  int *local_18;
  int *local_c;
  
  local_1c = 0;
  if (*(int *)(in_ECX + 0x210) != 0) {
    local_18 = (int *)(in_ECX + 0x110);
    do {
      local_18[-0x40] = 0;
      LOCK();
      puVar2 = (undefined4 *)*local_18;
      *local_18 = 0;
      UNLOCK();
      if (puVar2 != (undefined4 *)0x0) {
        LOCK();
        piVar7 = puVar2 + 1;
        iVar3 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar3 + -1 < 0) {
          DVar4 = GetLastError();
          (**(code **)*puVar2)(1);
          SetLastError(DVar4);
        }
      }
      local_1c = local_1c + 1;
      local_18 = local_18 + 1;
    } while (local_1c < *(uint *)(in_ECX + 0x210));
  }
  *(undefined4 *)(in_ECX + 0x210) = 0;
  piVar7 = *(int **)(in_ECX + 4);
  local_c = (int *)0x0;
  if (((piVar7 != (int *)0x0) && (piVar7 != (int *)(in_ECX + 4))) &&
     (piVar1 = piVar7 + 2, piVar1 != (int *)0x0)) {
    piVar5 = (int *)0x0;
    LOCK();
    if ((int *)*piVar1 == (int *)0x0) {
      *piVar1 = 0;
    }
    else {
      piVar5 = (int *)*piVar1;
    }
    UNLOCK();
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
    LOCK();
    UNLOCK();
    while( true ) {
      local_c = piVar5;
      LOCK();
      if (local_c == (int *)0x0) {
        local_c = (int *)0x0;
      }
      UNLOCK();
      if (local_c == (int *)0x0) break;
      if (0x3f < *(uint *)(in_ECX + 0x210)) {
        LOCK();
        UNLOCK();
        if (local_c != (int *)0x0) {
          LOCK();
          piVar7 = local_c + 1;
          iVar3 = *piVar7;
          *piVar7 = *piVar7 + -1;
          UNLOCK();
          if (iVar3 + -1 < 0) {
            DVar4 = GetLastError();
            (**(code **)*local_c)(1);
            SetLastError(DVar4);
          }
        }
        return 0;
      }
      LOCK();
      if (local_c == (int *)0x0) {
        local_c = (int *)0x0;
      }
      UNLOCK();
      if (local_c == (int *)0x0) {
        LOCK();
        UNLOCK();
        return 0;
      }
      LOCK();
      if (local_c == (int *)0x0) {
        local_c = (int *)0x0;
      }
      UNLOCK();
      piVar1 = (int *)(in_ECX + (*(int *)(in_ECX + 0x210) + 0x44) * 4);
      if (local_c != (int *)0x0) {
        LOCK();
        local_c[1] = local_c[1] + 1;
        UNLOCK();
      }
      LOCK();
      puVar2 = (undefined4 *)*piVar1;
      *piVar1 = (int)local_c;
      UNLOCK();
      if (puVar2 != (undefined4 *)0x0) {
        LOCK();
        piVar1 = puVar2 + 1;
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 + -1 < 0) {
          DVar4 = GetLastError();
          (**(code **)*puVar2)(1);
          SetLastError(DVar4);
        }
      }
      LOCK();
      if (local_c == (int *)0x0) {
        local_c = (int *)0x0;
      }
      UNLOCK();
      uVar6 = (**(code **)(*local_c + 0xc))();
      *(undefined4 *)(in_ECX + 0x10 + *(int *)(in_ECX + 0x210) * 4) = uVar6;
      *(int *)(in_ECX + 0x210) = *(int *)(in_ECX + 0x210) + 1;
      if (((piVar7 == (int *)0x0) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0)) ||
         ((piVar7 == (int *)(in_ECX + 4) || (piVar1 = piVar7 + 2, piVar1 == (int *)0x0)))) break;
      piVar5 = (int *)0x0;
      LOCK();
      if ((int *)*piVar1 == (int *)0x0) {
        *piVar1 = 0;
      }
      else {
        piVar5 = (int *)*piVar1;
      }
      UNLOCK();
      if (piVar5 != (int *)0x0) {
        LOCK();
        piVar5[1] = piVar5[1] + 1;
        UNLOCK();
      }
      LOCK();
      UNLOCK();
      if (local_c != (int *)0x0) {
        LOCK();
        piVar1 = local_c + 1;
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 + -1 < 0) {
          DVar4 = GetLastError();
          (**(code **)*local_c)(1);
          SetLastError(DVar4);
        }
      }
    }
  }
  LOCK();
  UNLOCK();
  if (local_c != (int *)0x0) {
    LOCK();
    piVar7 = local_c + 1;
    iVar3 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar3 + -1 < 0) {
      DVar4 = GetLastError();
      (**(code **)*local_c)(1);
      SetLastError(DVar4);
    }
  }
  return 1;
}

