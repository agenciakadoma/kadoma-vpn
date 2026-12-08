// rea decompile_all
// name: FUN_004f6000
// address: 0x4f6000
// body: available
// range: 0x4f6000-0x4f6117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004f6000(undefined4 param_1,QObject *param_2,int param_3,QString param_4)

{
  uint uVar1;
  ExternalRefCountData *pEVar2;
  QObject *in_ECX;
  code *pcVar3;
  undefined4 uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005b143b;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  uVar4 = 0;
  local_8 = 0;
  QWidget::QWidget();
  *(undefined ***)(in_ECX + 0x18) = IBaseWidget::vftable;
  pcVar3 = getAndRef_exref;
  local_8._0_1_ = 2;
  *(undefined ***)in_ECX = CBaseWidget::vftable;
  *(undefined ***)(in_ECX + 8) = CBaseWidget::vftable;
  *(undefined ***)(in_ECX + 0x18) = CBaseWidget::vftable;
  if (param_2 == (QObject *)0x0) {
    pEVar2 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar2 = QtSharedPointer::ExternalRefCountData::getAndRef(param_2);
    pcVar3 = getAndRef_exref;
  }
  *(ExternalRefCountData **)(in_ECX + 0x1c) = pEVar2;
  *(QObject **)(in_ECX + 0x20) = param_2;
  local_8._0_1_ = 3;
  if (param_3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (*pcVar3)(param_3,param_1,uVar4,uVar1);
  }
  *(undefined4 *)(in_ECX + 0x24) = uVar4;
  *(int *)(in_ECX + 0x28) = param_3;
  QString::QString((QString *)(in_ECX + 0x2c),&param_4);
  local_8 = CONCAT31(local_8._1_3_,5);
  QObject::objectName(in_ECX);
  in_ECX[0x34] = (QObject)0x0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  QString::~QString(&param_4);
  ExceptionList = local_10;
  return;
}

