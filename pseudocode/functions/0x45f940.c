// rea decompile_all
// name: FUN_0045f940
// address: 0x45f940
// body: available
// range: 0x45f940-0x45fa97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045f940(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  QAbstractListModel *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059d3f0;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  QString::~QString((QString *)(in_ECX + 0x60));
  FUN_00434980(uVar3);
  uVar2 = *(undefined4 *)(in_ECX + 0x50);
  piVar4 = (int *)FUN_00433ea0(uVar2);
  if (*piVar4 == 0) {
LAB_0045f9ae:
    FUN_00462070(*(undefined4 *)(in_ECX + 0x50));
  }
  else if (*piVar4 != -1) {
    piVar4 = (int *)FUN_00433eb0(uVar2);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 1) goto LAB_0045f9ae;
  }
  uVar2 = *(undefined4 *)(in_ECX + 0x4c);
  piVar4 = (int *)FUN_00433ea0(uVar2);
  if (*piVar4 == 0) {
LAB_0045f9ec:
    FUN_00462050(*(undefined4 *)(in_ECX + 0x4c));
  }
  else if (*piVar4 != -1) {
    piVar4 = (int *)FUN_00433eb0(uVar2);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 1) goto LAB_0045f9ec;
  }
  QString::~QString((QString *)(in_ECX + 0x48));
  QSortFilterProxyModel::~QSortFilterProxyModel((QSortFilterProxyModel *)(in_ECX + 0x40));
  QStandardItemModel::~QStandardItemModel((QStandardItemModel *)(in_ECX + 0x38));
  *(undefined ***)(in_ECX + 0x18) = MSearchHistory::vftable;
  uVar2 = *(undefined4 *)(in_ECX + 0x20);
  local_8 = 0;
  piVar4 = (int *)FUN_00433ea0(uVar2);
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_0045fa5c;
    piVar4 = (int *)FUN_00433eb0(uVar2);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 != 1) goto LAB_0045fa5c;
  }
  FUN_00461730(*(undefined4 *)(in_ECX + 0x20));
LAB_0045fa5c:
  FUN_00434a20();
  FUN_0045f7c0();
  QString::~QString((QString *)(in_ECX + 0xc));
  QString::~QString((QString *)(in_ECX + 8));
  QAbstractListModel::~QAbstractListModel(in_ECX);
  ExceptionList = local_10;
  return;
}

