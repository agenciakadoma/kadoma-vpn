// rea decompile_all
// name: FUN_004a3e20
// address: 0x4a3e20
// body: available
// range: 0x4a3e20-0x4a3f7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a3e20(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  QObject *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a6a30;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *(undefined ***)in_ECX = CRunningProcesses::vftable;
  if (in_ECX[0x19] != (QObject)0x0) {
    FUN_004a7580(uVar2);
    FUN_00531430();
  }
  iVar1 = *(int *)(in_ECX + 0x4c);
  local_8 = 0;
  piVar3 = (int *)FUN_00433ea0(iVar1 + 8);
  if (*piVar3 == 0) {
LAB_004a3e9a:
    QHashData::free_helper(*(QHashData **)(in_ECX + 0x4c),(_func_void_Node_ptr *)&DAT_004a5d70);
  }
  else if (*piVar3 != -1) {
    piVar3 = (int *)FUN_00433eb0(iVar1 + 8);
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 == 1) goto LAB_004a3e9a;
  }
  FUN_00434980();
  iVar1 = *(int *)(in_ECX + 0x44);
  local_8 = 1;
  piVar3 = (int *)FUN_00433ea0(iVar1 + 8);
  if (*piVar3 == 0) {
LAB_004a3ee8:
    QHashData::free_helper(*(QHashData **)(in_ECX + 0x44),FUN_00436e60);
  }
  else if (*piVar3 != -1) {
    piVar3 = (int *)FUN_00433eb0(iVar1 + 8);
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 == 1) goto LAB_004a3ee8;
  }
  iVar1 = *(int *)(in_ECX + 0x40);
  local_8 = 2;
  piVar3 = (int *)FUN_00433ea0(iVar1 + 8);
  if (*piVar3 != 0) {
    if (*piVar3 == -1) goto LAB_004a3f3a;
    piVar3 = (int *)FUN_00433eb0(iVar1 + 8);
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 != 1) goto LAB_004a3f3a;
  }
  QHashData::free_helper(*(QHashData **)(in_ECX + 0x40),FUN_00436e60);
LAB_004a3f3a:
  FUN_0049f460();
  FUN_004a5a70();
  FUN_004a59f0();
  FUN_004a3db0();
  FUN_004a3df0();
  QObject::~QObject(in_ECX);
  ExceptionList = local_10;
  return;
}

