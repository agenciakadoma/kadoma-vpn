// rea decompile_all
// name: FUN_0045c8a0
// address: 0x45c8a0
// body: available
// range: 0x45c8a0-0x45c9a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045c8a0(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  int *piVar5;
  QMapNodeBase *this;
  int in_ECX;
  undefined4 uVar6;
  undefined4 uVar7;
  void *local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059cd7d;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  FUN_0045cbe0(uVar4);
  iVar1 = *(int *)(in_ECX + 8);
  if (*(int *)(iVar1 + 0xc) == 0) {
    this = (QMapNodeBase *)(iVar1 + 8);
  }
  else {
    this = *(QMapNodeBase **)(iVar1 + 0x14);
  }
  FUN_0045cbe0(uVar4);
  iVar1 = *(int *)(in_ECX + 8);
  for (; this != (QMapNodeBase *)(iVar1 + 8); this = QMapNodeBase::nextNode(this)) {
    iVar2 = *(int *)(this + 0x14);
    uVar3 = *(undefined8 *)(this + 0x14);
    if (iVar2 != 0) {
      piVar5 = (int *)FUN_00433eb0(iVar2);
      LOCK();
      *piVar5 = *piVar5 + 1;
      UNLOCK();
    }
    local_8 = 0;
    local_1c = (void *)0x0;
    uVar6 = DAT_0112dc78;
    uVar7 = DAT_0112dc7c;
    if (iVar2 != 0) {
      FUN_00433ea0(iVar2 + 4,DAT_0112dc78,DAT_0112dc7c);
      local_1c = (void *)uVar3;
    }
    FUN_0045c600(uVar6,uVar7);
    local_8 = 0xffffffff;
    if (local_1c != (void *)0x0) {
      piVar5 = (int *)FUN_00433eb0(local_1c);
      LOCK();
      iVar2 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        free(local_1c);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

