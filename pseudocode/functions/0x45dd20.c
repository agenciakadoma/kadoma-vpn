// rea decompile_all
// name: FUN_0045dd20
// address: 0x45dd20
// body: available
// range: 0x45dd20-0x45ded2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0045dd20(QString *param_1,undefined4 param_2,int param_3)

{
  QString *pQVar1;
  int iVar2;
  float10 fVar3;
  QImage *pQVar4;
  undefined8 local_44;
  undefined4 local_3c;
  QString local_38 [4];
  QString local_34 [4];
  QImage local_30 [16];
  QSvgRenderer local_20 [8];
  QPainter local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0059d0fd;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_3c = 0;
  local_8 = 0;
  QString::fromUtf8((char *)local_38,0x5da39c);
  local_3c = 1;
  QString::append(local_38,param_1);
  local_8._0_1_ = 1;
  QString::QString(local_34,local_38);
  local_3c = 3;
  pQVar1 = (QString *)QString::fromUtf8((char *)((int)&local_44 + 4),0x5da394);
  local_8._0_1_ = 2;
  QString::append(local_34,pQVar1);
  local_8._0_1_ = 1;
  QString::~QString((QString *)((int)&local_44 + 4));
  QSvgRenderer::QSvgRenderer(local_20,local_34,(QObject *)0x0);
  QString::~QString(local_34);
  local_8._0_1_ = 5;
  QString::~QString(local_38);
  fVar3 = (float10)FUN_004463b0();
  local_44 = (double)(fVar3 * (float10)param_3);
  if (local_44 < 0.0) {
    iVar2 = (int)((local_44 - (double)(int)(local_44 - 1.0)) + 0.5) + (int)(local_44 - 1.0);
  }
  else {
    iVar2 = (int)(local_44 + 0.5);
  }
  QImage::QImage(local_30,iVar2,iVar2,5);
  local_8._0_1_ = 6;
  QImage::fill(local_30,0x13);
  QPainter::QPainter(local_18,(QPaintDevice *)local_30);
  local_8 = CONCAT31(local_8._1_3_,7);
  QSvgRenderer::render(local_20,local_18);
  pQVar4 = local_30;
  FUN_00471680(param_2,pQVar4);
  FUN_00471780(param_2,pQVar4);
  QPainter::~QPainter(local_18);
  QImage::~QImage(local_30);
  QSvgRenderer::~QSvgRenderer(local_20);
  ExceptionList = local_10;
  return;
}

