// rea decompile_all
// name: FUN_00466eb0
// address: 0x466eb0
// body: available
// range: 0x466eb0-0x467026 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00466fdf) */
/* WARNING: Removing unreachable block (ram,0x00466ff4) */
/* WARNING: Removing unreachable block (ram,0x00466ffd) */
/* WARNING: Removing unreachable block (ram,0x0046700d) */

void FUN_00466eb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,void *param_6)

{
  int iVar1;
  TimerType TVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0059e80d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 1;
  TVar2 = QTimer::defaultTypeFor(param_1,param_2,DAT_011299cc ^ (int)register0x00000010 - 4U);
  local_8._0_1_ = 2;
  puVar3 = (undefined4 *)FUN_0059547c(0x14);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    *puVar3 = 1;
    puVar3[1] = FUN_004695a0;
    puVar3[3] = param_5;
    puVar3[2] = param_4;
    puVar3[4] = param_6;
    local_8._0_1_ = 2;
    param_6 = (void *)0x0;
  }
  QTimer::singleShotImpl(param_1,param_2,TVar2,param_3,puVar3);
  local_8 = CONCAT31(local_8._1_3_,4);
  if (param_6 != (void *)0x0) {
    piVar4 = (int *)FUN_00433eb0((int)param_6 + 4);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      (**(code **)((int)param_6 + 8))(param_6);
    }
    piVar4 = (int *)FUN_00433eb0(param_6);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      free(param_6);
    }
  }
  ExceptionList = local_10;
  return;
}

