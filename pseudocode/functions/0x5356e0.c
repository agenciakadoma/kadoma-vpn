// rea decompile_all
// name: FUN_005356e0
// address: 0x5356e0
// body: available
// range: 0x5356e0-0x535843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_005356e0(int *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  DWORD DVar6;
  int in_ECX;
  undefined *puVar7;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (*(char *)(in_ECX + 200) != '\0') {
    return 1;
  }
  if (*(char *)(in_ECX + 0xdd) != '\0') {
    return 0;
  }
  puVar1 = (undefined4 *)(in_ECX + 0xd4);
  iVar3 = FUN_0052f4a0();
  if (iVar3 == 0) {
    cVar2 = (**(code **)(*param_1 + 0xc))(puVar1);
    if (cVar2 == '\0') {
      return 1;
    }
    iVar3 = FUN_0052f4a0();
    if ((iVar3 == 0) || (uVar5 = FUN_0052f490(), *(uint *)(in_ECX + 4) < uVar5)) {
      if (((byte)DAT_01130100 & 4) == 0) {
        return 0;
      }
      DVar6 = FUN_0052f490();
      uVar4 = *(undefined4 *)(in_ECX + 0xa8);
      puVar7 = &DAT_005eb0b0;
      goto LAB_00535800;
    }
    uVar4 = FUN_0052f490();
    *(undefined4 *)(in_ECX + 0xcc) = uVar4;
    if (((byte)DAT_01130100 & 2) != 0) {
      FUN_004e9360(&DAT_011121b0,&DAT_005eb070,*(undefined4 *)(in_ECX + 0xa8),4);
    }
    iVar3 = FUN_00534cb0(*(undefined4 *)(in_ECX + 0xcc));
LAB_005357e1:
    if (iVar3 != 0) {
      *(undefined1 *)(in_ECX + 200) = 1;
      return 1;
    }
  }
  else {
    if (((byte)DAT_01130100 & 2) != 0) {
      uVar4 = FUN_0052f490();
      FUN_004e9360(&DAT_011121b0,&DAT_005eb070,*(undefined4 *)(in_ECX + 0xa8),uVar4);
    }
    if ((puVar1 != (undefined4 *)0x0) && (iVar3 = FUN_0052f4a0(), iVar3 != 0)) {
      uVar4 = FUN_0052f490();
      iVar3 = FUN_00534cd0(*puVar1,uVar4);
      goto LAB_005357e1;
    }
  }
  if (((byte)DAT_01130100 & 1) == 0) {
    return 0;
  }
  DVar6 = GetLastError();
  uVar4 = *(undefined4 *)(in_ECX + 0xa8);
  puVar7 = &DAT_005eb080;
LAB_00535800:
  FUN_004e9360(&DAT_011121b0,puVar7,uVar4,DVar6);
  return 0;
}

