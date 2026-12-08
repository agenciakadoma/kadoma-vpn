// rea decompile_all
// name: FUN_00450cf0
// address: 0x450cf0
// body: available
// range: 0x450cf0-0x450e7e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00450cf0(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  void **ppvVar5;
  void **ppvVar6;
  int in_ECX;
  void *local_20;
  int iStack_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059b425;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = uVar2;
  iVar3 = FUN_00451450(&param_1);
  if (iVar3 != 0) {
    if (((byte)DAT_0112dc40 & 1) != 0) {
      FUN_00451770(&DAT_01112030,&DAT_005d9f08,*(undefined4 *)(in_ECX + 8),
                   *(undefined4 *)(in_ECX + 0xc),param_1,param_2,uVar2);
    }
    local_18 = 0;
    FUN_004516d0(&local_18,&param_1);
    local_8 = 0;
    piVar4 = (int *)FUN_00433ea0(local_18);
    if ((*piVar4 != 1) && (*piVar4 != 0)) {
      FUN_004511d0(*(undefined4 *)(local_18 + 4));
    }
    ppvVar5 = QListData::begin((QListData *)&local_18);
    piVar4 = (int *)FUN_00433ea0(local_18);
    if ((*piVar4 != 1) && (*piVar4 != 0)) {
      FUN_004511d0(*(undefined4 *)(local_18 + 4));
    }
    ppvVar6 = QListData::end((QListData *)&local_18);
    for (; ppvVar5 != ppvVar6; ppvVar5 = ppvVar5 + 1) {
      iVar3 = *(int *)*ppvVar5;
      uVar1 = *(undefined8 *)*ppvVar5;
      if (iVar3 != 0) {
        piVar4 = (int *)FUN_00433eb0(iVar3);
        LOCK();
        *piVar4 = *piVar4 + 1;
        UNLOCK();
      }
      local_8._0_1_ = 1;
      local_20 = (void *)0x0;
      if (iVar3 != 0) {
        piVar4 = (int *)FUN_00433ea0(iVar3 + 4);
        if ((*piVar4 != 0) && (iStack_1c = (int)((ulonglong)uVar1 >> 0x20), iStack_1c != 0)) {
          FUN_004423e0();
        }
        local_20 = (void *)uVar1;
      }
      local_8 = (uint)local_8._1_3_ << 8;
      if (local_20 != (void *)0x0) {
        piVar4 = (int *)FUN_00433eb0(local_20);
        LOCK();
        iVar3 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          free(local_20);
        }
      }
    }
    FUN_00450200();
  }
  ExceptionList = local_10;
  return;
}

