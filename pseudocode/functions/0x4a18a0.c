// rea decompile_all
// name: FUN_004a18a0
// address: 0x4a18a0
// body: available
// range: 0x4a18a0-0x4a19e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004a1906) */
/* WARNING: Removing unreachable block (ram,0x004a1910) */

void FUN_004a18a0(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  DWORD dwErrCode;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a661d;
  ExceptionList = &local_10;
  if (param_1 == (undefined4 *)0x0) {
    if (param_2 != 0) {
      FUN_005951ba(param_2,0xc,DAT_011299cc ^ (int)register0x00000010 - 4U);
    }
  }
  else if (param_1 == (undefined4 *)0x1) {
    param_1 = (undefined4 *)0x0;
    LOCK();
    puVar1 = (undefined4 *)**(int **)(param_4 + 4);
    if (puVar1 == (undefined4 *)0x0) {
      **(int **)(param_4 + 4) = 0;
    }
    else {
      param_1 = puVar1;
    }
    UNLOCK();
    if (param_1 != (undefined4 *)0x0) {
      LOCK();
      param_1[1] = param_1[1] + 1;
      UNLOCK();
    }
    LOCK();
    UNLOCK();
    puStack_c = &LAB_005a661d;
    local_8 = 0;
    LOCK();
    if (param_1 == (undefined4 *)0x0) {
      param_1 = (undefined4 *)0x0;
    }
    UNLOCK();
    if (param_1 != (undefined4 *)0x0) {
      LOCK();
      if (param_1 == (undefined4 *)0x0) {
        param_1 = (undefined4 *)0x0;
      }
      UNLOCK();
      piVar3 = (int *)FUN_005874c0();
      piVar5 = &DAT_010b9828;
      uVar6 = 0xc;
      do {
        if (*piVar3 != *piVar5) {
          LOCK();
          if (param_1 == (undefined4 *)0x0) {
            param_1 = (undefined4 *)0x0;
          }
          UNLOCK();
          uVar4 = FUN_005874c0();
          FUN_004a0d60(uVar4);
          break;
        }
        piVar3 = piVar3 + 1;
        piVar5 = piVar5 + 1;
        bVar7 = 3 < uVar6;
        uVar6 = uVar6 - 4;
      } while (bVar7);
    }
    LOCK();
    UNLOCK();
    if (param_1 != (undefined4 *)0x0) {
      LOCK();
      piVar3 = param_1 + 1;
      iVar2 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar2 + -1 < 0) {
        dwErrCode = GetLastError();
        (**(code **)*param_1)(1);
        SetLastError(dwErrCode);
        ExceptionList = local_10;
        return;
      }
    }
  }
  ExceptionList = local_10;
  return;
}

