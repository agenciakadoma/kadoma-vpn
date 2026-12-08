// rea decompile_all
// name: FUN_004dc1a0
// address: 0x4dc1a0
// body: available
// range: 0x4dc1a0-0x4dc2b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QHashData * FUN_004dc1a0(uint *param_1)

{
  int iVar1;
  int *piVar2;
  QHashData *this;
  int *in_ECX;
  uint uVar3;
  int *local_8;
  
  piVar2 = (int *)FUN_00433ea0(*in_ECX + 8);
  if ((*piVar2 == 1) || (*piVar2 == 0)) {
    this = (QHashData *)*in_ECX;
    goto LAB_004dc21e;
  }
  this = QHashData::detach_helper
                   ((QHashData *)*in_ECX,FUN_004dc8e0,(_func_void_Node_ptr *)&DAT_004dc800,0x18,4);
  iVar1 = *in_ECX;
  piVar2 = (int *)FUN_00433ea0(iVar1 + 8);
  if (*piVar2 == 0) {
LAB_004dc20b:
    QHashData::free_helper((QHashData *)*in_ECX,(_func_void_Node_ptr *)&DAT_004dc800);
  }
  else if (*piVar2 != -1) {
    piVar2 = (int *)FUN_00433eb0(iVar1 + 8);
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 == 1) goto LAB_004dc20b;
  }
  *in_ECX = (int)this;
LAB_004dc21e:
  uVar3 = (*param_1 >> 0x1f | param_1[1] << 1) ^ *(uint *)(this + 0x1c) ^ *param_1;
  local_8 = (int *)FUN_004dc980(param_1,uVar3);
  if ((QHashData *)*local_8 != this) {
    return (QHashData *)*local_8 + 0x10;
  }
  if (*(int *)(this + 0x18) <= *(int *)(this + 0xc)) {
    QHashData::rehash(this,*(short *)(this + 0x16) + 1);
    this = (QHashData *)*in_ECX;
    local_8 = (int *)FUN_004dc980(param_1,uVar3);
  }
  piVar2 = QHashData::allocateNode(this,4);
  *piVar2 = *local_8;
  piVar2[1] = uVar3;
  uVar3 = param_1[1];
  piVar2[2] = *param_1;
  piVar2[3] = uVar3;
  piVar2[4] = 0;
  piVar2[5] = 0;
  *local_8 = (int)piVar2;
  *(int *)(*in_ECX + 0xc) = *(int *)(*in_ECX + 0xc) + 1;
  return (QHashData *)(piVar2 + 4);
}

