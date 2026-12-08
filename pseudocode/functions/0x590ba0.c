// rea decompile_all
// name: FUN_00590ba0
// address: 0x590ba0
// body: available
// range: 0x590ba0-0x590e96 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00590c40) */
/* WARNING: Removing unreachable block (ram,0x00590c4a) */
/* WARNING: Removing unreachable block (ram,0x00590d6c) */
/* WARNING: Removing unreachable block (ram,0x00590d76) */

void FUN_00590ba0(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  DWORD DVar5;
  int in_ECX;
  int *piVar6;
  int *piVar7;
  undefined4 *local_10;
  undefined4 *local_c;
  
  piVar7 = (int *)(in_ECX + 0x40);
  if (((int *)*piVar7 == piVar7) && (*(int **)(in_ECX + 0x8c) == (int *)(in_ECX + 0x8c))) {
    *(undefined1 *)(in_ECX + 0x98) = 0;
    return;
  }
  piVar6 = *(int **)(in_ECX + 0x40);
  local_c = (undefined4 *)0x0;
  if (((piVar6 != (int *)0x0) && (piVar6 != (int *)(in_ECX + 0x40))) &&
     (piVar1 = piVar6 + 2, piVar1 != (int *)0x0)) {
    iVar3 = 0;
    LOCK();
    if (*piVar1 == 0) {
      *piVar1 = 0;
    }
    else {
      iVar3 = *piVar1;
    }
    UNLOCK();
    if (iVar3 != 0) {
      puVar4 = (undefined4 *)0x0;
      LOCK();
      if ((undefined4 *)*piVar1 == (undefined4 *)0x0) {
        *piVar1 = 0;
      }
      else {
        puVar4 = (undefined4 *)*piVar1;
      }
      UNLOCK();
      if (puVar4 != (undefined4 *)0x0) {
        LOCK();
        puVar4[1] = puVar4[1] + 1;
        UNLOCK();
      }
      LOCK();
      UNLOCK();
      while( true ) {
        local_c = puVar4;
        LOCK();
        if (local_c == (undefined4 *)0x0) {
          local_c = (undefined4 *)0x0;
        }
        UNLOCK();
        if (local_c == (undefined4 *)0x0) break;
        LOCK();
        if (local_c == (undefined4 *)0x0) {
          local_c = (undefined4 *)0x0;
        }
        UNLOCK();
        cVar2 = FUN_00590a70();
        if (cVar2 != '\0') {
          *(undefined1 *)(in_ECX + 0x98) = 1;
          LOCK();
          UNLOCK();
          goto joined_r0x00590cfc;
        }
        if (((piVar6 == (int *)0x0) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0)) ||
           ((piVar6 == piVar7 || (piVar1 = piVar6 + 2, piVar1 == (int *)0x0)))) break;
        iVar3 = 0;
        LOCK();
        if (*piVar1 == 0) {
          *piVar1 = 0;
        }
        else {
          iVar3 = *piVar1;
        }
        UNLOCK();
        if (iVar3 == 0) break;
        puVar4 = (undefined4 *)0x0;
        LOCK();
        if ((undefined4 *)*piVar1 == (undefined4 *)0x0) {
          *piVar1 = 0;
        }
        else {
          puVar4 = (undefined4 *)*piVar1;
        }
        UNLOCK();
        if (puVar4 != (undefined4 *)0x0) {
          LOCK();
          puVar4[1] = puVar4[1] + 1;
          UNLOCK();
        }
        LOCK();
        UNLOCK();
        if (local_c != (undefined4 *)0x0) {
          LOCK();
          piVar1 = local_c + 1;
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar3 + -1 < 0) {
            DVar5 = GetLastError();
            (**(code **)*local_c)(1);
            SetLastError(DVar5);
          }
        }
      }
    }
  }
  piVar7 = *(int **)(in_ECX + 0x8c);
  local_10 = (undefined4 *)0x0;
  if (((piVar7 != (int *)0x0) && (piVar7 != (int *)(in_ECX + 0x8c))) &&
     (piVar6 = piVar7 + 2, piVar6 != (int *)0x0)) {
    iVar3 = 0;
    LOCK();
    if (*piVar6 == 0) {
      *piVar6 = 0;
    }
    else {
      iVar3 = *piVar6;
    }
    UNLOCK();
    if (iVar3 != 0) {
      puVar4 = (undefined4 *)0x0;
      LOCK();
      if ((undefined4 *)*piVar6 == (undefined4 *)0x0) {
        *piVar6 = 0;
      }
      else {
        puVar4 = (undefined4 *)*piVar6;
      }
      UNLOCK();
      if (puVar4 != (undefined4 *)0x0) {
        LOCK();
        puVar4[1] = puVar4[1] + 1;
        UNLOCK();
      }
      LOCK();
      UNLOCK();
      while( true ) {
        local_10 = puVar4;
        LOCK();
        if (local_10 == (undefined4 *)0x0) {
          local_10 = (undefined4 *)0x0;
        }
        UNLOCK();
        if (local_10 == (undefined4 *)0x0) break;
        LOCK();
        if (local_10 == (undefined4 *)0x0) {
          local_10 = (undefined4 *)0x0;
        }
        UNLOCK();
        cVar2 = FUN_00590a70();
        if (cVar2 != '\0') {
          *(undefined1 *)(in_ECX + 0x98) = 1;
          LOCK();
          UNLOCK();
          goto LAB_00590e37;
        }
        if ((((piVar7 == (int *)0x0) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0)) ||
            (piVar7 == (int *)(in_ECX + 0x8c))) || (piVar6 = piVar7 + 2, piVar6 == (int *)0x0))
        break;
        iVar3 = 0;
        LOCK();
        if (*piVar6 == 0) {
          *piVar6 = 0;
        }
        else {
          iVar3 = *piVar6;
        }
        UNLOCK();
        if (iVar3 == 0) break;
        puVar4 = (undefined4 *)0x0;
        LOCK();
        if ((undefined4 *)*piVar6 == (undefined4 *)0x0) {
          *piVar6 = 0;
        }
        else {
          puVar4 = (undefined4 *)*piVar6;
        }
        UNLOCK();
        if (puVar4 != (undefined4 *)0x0) {
          LOCK();
          puVar4[1] = puVar4[1] + 1;
          UNLOCK();
        }
        LOCK();
        UNLOCK();
        if (local_10 != (undefined4 *)0x0) {
          LOCK();
          piVar6 = local_10 + 1;
          iVar3 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar3 + -1 < 0) {
            DVar5 = GetLastError();
            (**(code **)*local_10)(1);
            SetLastError(DVar5);
          }
        }
      }
    }
  }
  *(undefined1 *)(in_ECX + 0x98) = 0;
  LOCK();
  UNLOCK();
LAB_00590e37:
  if (local_10 != (undefined4 *)0x0) {
    LOCK();
    piVar7 = local_10 + 1;
    iVar3 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar3 + -1 < 0) {
      DVar5 = GetLastError();
      (**(code **)*local_10)(1);
      SetLastError(DVar5);
    }
  }
  LOCK();
  UNLOCK();
joined_r0x00590cfc:
  if (local_c != (undefined4 *)0x0) {
    LOCK();
    piVar7 = local_c + 1;
    iVar3 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar3 + -1 < 0) {
      DVar5 = GetLastError();
      (**(code **)*local_c)(1);
      SetLastError(DVar5);
    }
  }
  return;
}

