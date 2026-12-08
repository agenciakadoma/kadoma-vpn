// rea decompile_all
// name: FUN_004e5d90
// address: 0x4e5d90
// body: available
// range: 0x4e5d90-0x4e5f79 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1
FUN_004e5d90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7,int param_8,int param_9,void *param_10
            ,int param_11,undefined4 param_12,char param_13)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005aee2d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_9 != 0) {
    if (((byte)DAT_0112dc40 & 1) != 0) {
      FUN_004e9090(&DAT_01112030);
    }
    if (param_9 != 0) {
      if (param_13 != '\0') {
        FUN_004da590();
      }
      if (param_10 != (void *)0x0) {
        piVar4 = (int *)FUN_00433eb0(param_10);
        LOCK();
        *piVar4 = *piVar4 + 1;
        UNLOCK();
        piVar4 = (int *)FUN_00433eb0((int)param_10 + 4);
        LOCK();
        *piVar4 = *piVar4 + 1;
        UNLOCK();
      }
      cVar2 = FUN_004e8940(param_1);
      if (cVar2 == '\0') {
        FUN_0051f8a0(param_1,param_2,param_3,param_4,param_5);
        if (param_10 != (void *)0x0) {
          piVar4 = (int *)FUN_00433eb0();
          LOCK();
          *piVar4 = *piVar4 + 1;
          UNLOCK();
          piVar4 = (int *)FUN_00433eb0();
          LOCK();
          *piVar4 = *piVar4 + 1;
          UNLOCK();
        }
        FUN_004da1c0();
        if (param_11 == 0x405) {
          if (param_7 != 0 || param_8 != 0) {
            FUN_0051f3a0(param_3,param_4);
            uVar3 = 1;
            goto LAB_004e5f19;
          }
          FUN_0051ec70();
        }
        uVar3 = 1;
      }
      else {
        uVar3 = 1;
      }
      goto LAB_004e5f19;
    }
  }
  uVar3 = 0;
LAB_004e5f19:
  local_8 = 1;
  if (param_10 != (void *)0x0) {
    piVar4 = (int *)FUN_00433eb0();
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      (**(code **)((int)param_10 + 8))();
    }
    piVar4 = (int *)FUN_00433eb0();
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      free(param_10);
    }
  }
  ExceptionList = local_10;
  return uVar3;
}

