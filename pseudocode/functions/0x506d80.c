// rea decompile_all
// name: FUN_00506d80
// address: 0x506d80
// body: available
// range: 0x506d80-0x506eba inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00506d80(void)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  QString *pQVar4;
  int *piVar5;
  QPoint *pQVar6;
  QWidget *in_ECX;
  QWidget *pQVar7;
  QWidget *pQVar8;
  QPoint local_28 [8];
  int local_20 [2];
  QString local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b33af;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_14 = 0;
  pQVar4 = (QString *)QToolTip::text();
  local_8 = 0;
  local_14 = 1;
  bVar1 = operator==((QString *)(in_ECX + 0x80),pQVar4);
  if (((bVar1) || (bVar1 = QWidget::isActiveWindow(in_ECX), !bVar1)) ||
     (cVar2 = (**(code **)(*(int *)(in_ECX + 0x18) + 0x14))(0,uVar3), cVar2 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  if (bVar1) {
    if (*(int *)(in_ECX + 0x78) != 0) {
      FUN_00433ea0(*(int *)(in_ECX + 0x78) + 4);
    }
    if ((*(int *)(in_ECX + 0x78) == 0) ||
       (piVar5 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x78) + 4), *piVar5 == 0)) {
      pQVar7 = (QWidget *)0x0;
    }
    else {
      pQVar7 = *(QWidget **)(in_ECX + 0x7c);
    }
    local_20[0] = QWidget::width(pQVar7);
    local_20[1] = 0;
    if ((*(int *)(in_ECX + 0x78) == 0) ||
       (piVar5 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x78) + 4), *piVar5 == 0)) {
      pQVar7 = (QWidget *)0x0;
    }
    else {
      pQVar7 = *(QWidget **)(in_ECX + 0x7c);
    }
    pQVar8 = in_ECX + 0x80;
    pQVar4 = (QString *)local_20;
    pQVar6 = (QPoint *)QWidget::mapToGlobal(pQVar7,local_28);
    QToolTip::showText(pQVar6,pQVar4,pQVar8);
  }
  ExceptionList = local_10;
  return;
}

