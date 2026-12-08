// rea decompile_all
// name: FUN_004a3b00
// address: 0x4a3b00
// body: available
// range: 0x4a3b00-0x4a3c14 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a3b00(QString *param_1,QString *param_2)

{
  QHashData *this;
  uint uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *in_ECX;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a6a0d;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *in_ECX = (int)shared_null_exref;
  local_8 = 0;
  FUN_00433f90();
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    piVar2 = (int *)FUN_00433ea0(*in_ECX + 8,uVar1);
    if ((*piVar2 != 1) && (*piVar2 != 0)) {
      FUN_004a5d80();
    }
    uVar3 = qHash(param_1,*(uint *)(*in_ECX + 0x1c));
    local_14 = (undefined4 *)FUN_004373e0(param_1,uVar3);
    this = (QHashData *)*in_ECX;
    if ((QHashData *)*local_14 == this) {
      if (*(int *)(this + 0x18) <= *(int *)(this + 0xc)) {
        QHashData::rehash(this,*(short *)(this + 0x16) + 1);
        local_14 = (undefined4 *)FUN_004373e0(param_1,uVar3);
      }
      puVar4 = QHashData::allocateNode((QHashData *)*in_ECX,4);
      *puVar4 = *local_14;
      puVar4[1] = uVar3;
      QString::QString((QString *)(puVar4 + 2),param_1);
      *local_14 = puVar4;
      *(int *)(*in_ECX + 0xc) = *(int *)(*in_ECX + 0xc) + 1;
    }
  }
  ExceptionList = local_10;
  return;
}

