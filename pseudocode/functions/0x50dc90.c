// rea decompile_all
// name: FUN_0050dc90
// address: 0x50dc90
// body: available
// range: 0x50dc90-0x50dd2a inclusive
// range: 0x50dda3-0x50ddb4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0050dc90(QObject *param_1,QEvent *param_2)

{
  short sVar1;
  bool bVar2;
  int *piVar3;
  QObject *pQVar4;
  QWidget *in_ECX;
  
  if ((*(int *)(in_ECX + 0x28) == 0) ||
     (piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x28) + 4), *piVar3 == 0)) {
    pQVar4 = (QObject *)0x0;
  }
  else {
    pQVar4 = *(QObject **)(in_ECX + 0x2c);
  }
  if (param_1 == pQVar4) {
    sVar1 = *(short *)(param_2 + 8);
    if (sVar1 == 0xd) {
      FUN_0050be20(0);
    }
    else if (sVar1 == 0x12) {
      QWidget::hide(in_ECX);
    }
    else if (sVar1 == 0x13) {
      QWidget::close(in_ECX);
    }
  }
  pQVar4 = QObject::parent((QObject *)in_ECX);
  if (param_1 != pQVar4) goto LAB_0050dda3;
  switch(*(undefined2 *)(param_2 + 8)) {
  case 0xd:
  case 0xe:
  case 0x4c:
    break;
  default:
    goto LAB_0050dda3;
  case 0x11:
    goto code_r0x0050dd4f;
  case 0x12:
code_r0x0050dd9b:
    QWidget::hide(in_ECX);
LAB_0050dda3:
    QObject::eventFilter((QObject *)in_ECX,param_1,param_2);
    return;
  case 0x13:
    QWidget::close(in_ECX);
    QObject::eventFilter((QObject *)in_ECX,param_1,param_2);
    return;
  case 0x69:
    if ((param_1 == (QObject *)0x0) || (bVar2 = QObject::isWidgetType(param_1), !bVar2))
    goto LAB_0050dda3;
    bVar2 = QWidget::isMinimized((QWidget *)param_1);
    if (bVar2) goto code_r0x0050dd9b;
code_r0x0050dd4f:
    bVar2 = QWidget::isVisible(in_ECX);
    if (!bVar2) {
      QWidget::show(in_ECX);
    }
    break;
  }
  FUN_0050be20(0);
  QObject::eventFilter((QObject *)in_ECX,param_1,param_2);
  return;
}

