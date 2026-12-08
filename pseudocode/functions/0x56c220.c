// rea decompile_all
// name: FUN_0056c220
// address: 0x56c220
// body: available
// range: 0x56c220-0x56c3a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0056c220(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  DWORD dwErrCode;
  uint *puVar5;
  int in_ECX;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x28) != 0x1317)) {
    return 0;
  }
  piVar1 = (int *)(in_ECX + 0x3c);
  LOCK();
  iVar3 = *piVar1;
  *piVar1 = *piVar1;
  UNLOCK();
  if ((iVar3 == 0) && (iVar3 = FUN_0044c180(), iVar3 == 0)) {
    LOCK();
    *(undefined4 *)(in_ECX + 0x3c) = 1;
    UNLOCK();
  }
  cVar2 = thunk_FUN_005340d0();
  if (cVar2 == '\0') {
    uVar4 = FUN_0056c460(param_2,0);
  }
  else {
    uVar4 = 0;
  }
  iVar3 = FUN_00533740(0x20001e1,*(undefined4 *)(in_ECX + 0x44),*(undefined4 *)(in_ECX + 0x48),uVar4
                      );
  if (iVar3 == 0) {
    dwErrCode = GetLastError();
    iVar3 = FUN_0044c220();
    if (iVar3 == 0) {
      LOCK();
      *(undefined4 *)(in_ECX + 0x3c) = 1;
      UNLOCK();
    }
    SetLastError(dwErrCode);
    return 0;
  }
  iVar3 = FUN_00533350(&DAT_01000305,in_ECX + 0x5c,0);
  if ((((iVar3 != 0) && (iVar3 = FUN_005333a0(0x9000305,in_ECX + 0x78,0), iVar3 != 0)) &&
      (iVar3 = FUN_00533830(0x3000304,in_ECX + 0x4c), iVar3 != 0)) &&
     ((puVar5 = (uint *)FUN_00451820(param_2), *puVar5 < 0x22 ||
      (iVar3 = FUN_00533830(0x30001c9,in_ECX + 0x54), iVar3 != 0)))) {
    if (*puVar5 < 0x35) {
      if (*puVar5 < 0x25) goto LAB_0056c38b;
      iVar3 = FUN_00532fc0(0xb00037e,*(undefined1 *)(in_ECX + 0xb8),0);
    }
    else {
      uVar4 = FUN_0056bd00();
      iVar3 = FUN_005336d0(&DAT_010003a0,uVar4,0);
    }
    if (iVar3 != 0) {
LAB_0056c38b:
      FUN_004ddcc0();
      return 1;
    }
  }
  FUN_004ddcc0();
  return 0;
}

