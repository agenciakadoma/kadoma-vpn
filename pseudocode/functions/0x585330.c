// rea decompile_all
// name: FUN_00585330
// address: 0x585330
// body: available
// range: 0x585330-0x585587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00585403) */
/* WARNING: Removing unreachable block (ram,0x0058540d) */
/* WARNING: Removing unreachable block (ram,0x005854d3) */
/* WARNING: Removing unreachable block (ram,0x005854e3) */

void FUN_00585330(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  DWORD DVar5;
  int in_ECX;
  int *piVar6;
  undefined1 local_28 [16];
  int local_18;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  local_18 = in_ECX;
  cVar2 = FUN_00570ce0(param_1);
  if (cVar2 != '\0') {
    if (*(int **)(in_ECX + 0x7ac) != (int *)0x0) {
      iVar3 = **(int **)(in_ECX + 0x7ac);
      if ((char)param_1 == '\0') {
        (**(code **)(iVar3 + 0x34))();
      }
      else {
        (**(code **)(iVar3 + 0x30))();
      }
    }
    local_c = (undefined4 *)0x0;
    piVar6 = *(int **)(in_ECX + 0x790);
    if (((piVar6 != (int *)0x0) && (piVar6 != (int *)(in_ECX + 0x790))) &&
       (piVar6 + 2 != (int *)0x0)) {
      FUN_00582f60(piVar6 + 2);
      while( true ) {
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
        iVar3 = FUN_00582820();
        puVar4 = local_c;
        if (iVar3 == 0) {
          local_10 = (undefined4 *)0x0;
        }
        else {
          local_10 = (undefined4 *)(iVar3 + 8);
          if (local_10 != (undefined4 *)0x0) {
            LOCK();
            *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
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
        if (local_10 == (undefined4 *)0x0) {
          LOCK();
          UNLOCK();
          local_10 = (undefined4 *)0x0;
          LOCK();
          local_c = (undefined4 *)0x0;
          UNLOCK();
          if (puVar4 == (undefined4 *)0x0) {
            return;
          }
          LOCK();
          piVar6 = puVar4 + 1;
          iVar3 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (-1 < iVar3 + -1) {
            return;
          }
          DVar5 = GetLastError();
          goto LAB_00585564;
        }
        LOCK();
        if (local_10 == (undefined4 *)0x0) {
          local_10 = (undefined4 *)0x0;
        }
        UNLOCK();
        puVar4 = (undefined4 *)FUN_0056ee80(local_28);
        FUN_0057f810(*puVar4,puVar4[1],puVar4[2],puVar4[3],param_1);
        puVar4 = local_10;
        LOCK();
        local_10 = (undefined4 *)0x0;
        UNLOCK();
        if (puVar4 != (undefined4 *)0x0) {
          LOCK();
          piVar1 = puVar4 + 1;
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar3 + -1 < 0) {
            DVar5 = GetLastError();
            (**(code **)*puVar4)(1);
            SetLastError(DVar5);
          }
        }
        if (((piVar6 == (int *)0x0) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0)) ||
           ((piVar6 == (int *)(local_18 + 0x790) || (piVar6 + 2 == (int *)0x0)))) break;
        FUN_00582f60(piVar6 + 2);
      }
    }
    piVar6 = (int *)(local_18 + 0x79c);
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
      LOCK();
      if (*piVar6 == 0) {
        *piVar6 = 0;
      }
      UNLOCK();
      FUN_00582a00(param_1);
    }
    puVar4 = local_c;
    LOCK();
    local_c = (undefined4 *)0x0;
    UNLOCK();
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      piVar6 = puVar4 + 1;
      iVar3 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar3 + -1 < 0) {
        DVar5 = GetLastError();
LAB_00585564:
        (**(code **)*puVar4)(1);
        SetLastError(DVar5);
      }
    }
  }
  return;
}

