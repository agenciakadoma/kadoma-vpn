// rea decompile_all
// name: FUN_0047cc90
// address: 0x47cc90
// body: available
// range: 0x47cc90-0x47cd65 inclusive
// range: 0x47cd7c-0x47cde5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0047cc90(QObject *param_1,QEvent *param_2)

{
  bool bVar1;
  bool bVar2;
  QString *pQVar3;
  int *piVar4;
  QObject *in_ECX;
  QWidget *this;
  QString local_20 [4];
  QString local_1c [4];
  undefined4 local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a11b9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = 0;
  pQVar3 = (QString *)QObject::objectName(param_1);
  bVar2 = false;
  local_8 = 0;
  local_18 = 1;
  bVar1 = QString::operator==(pQVar3,"MainWindowWindow");
  if (!bVar1) {
    pQVar3 = (QString *)QObject::objectName(param_1);
    local_8 = 1;
    bVar2 = true;
    local_18 = 3;
    bVar1 = QString::operator==(pQVar3,"MainWindow");
    local_11 = '\0';
    if (!bVar1) goto LAB_0047cd1d;
  }
  local_11 = '\x01';
LAB_0047cd1d:
  if (bVar2) {
    QString::~QString(local_1c);
  }
  local_8 = 0xffffffff;
  QString::~QString(local_20);
  if (local_11 == '\0') {
    if ((((*(short *)(param_2 + 8) == 0x18) && (*(int *)(in_ECX + 8) != 0)) &&
        (piVar4 = (int *)FUN_00433ea0(*(int *)(in_ECX + 8) + 4), *piVar4 != 0)) &&
       (*(int *)(in_ECX + 0xc) != 0)) {
      if ((*(int *)(in_ECX + 8) == 0) ||
         (piVar4 = (int *)FUN_00433ea0(*(int *)(in_ECX + 8) + 4), *piVar4 == 0)) {
        this = (QWidget *)0x0;
      }
      else {
        this = *(QWidget **)(in_ECX + 0xc);
      }
      QWidget::raise(this);
    }
  }
  else {
    switch(*(short *)(param_2 + 8)) {
    case 2:
    case 4:
    case 5:
    case 6:
    case 7:
    case 10:
    case 0xb:
    case 0x1f:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x7f:
    case 0x80:
    case 0x81:
      ExceptionList = local_10;
      return true;
    }
  }
  bVar2 = QObject::eventFilter(in_ECX,param_1,param_2);
  ExceptionList = local_10;
  return bVar2;
}

