// rea decompile_all
// name: FUN_0050dfb0
// address: 0x50dfb0
// body: available
// range: 0x50dfb0-0x50e15c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0050dfb0(void)

{
  PenJoinStyle PVar1;
  QPen *pQVar2;
  int in_ECX;
  uint uVar3;
  QPen local_6c [4];
  QPen local_68 [4];
  uint local_64;
  QBrush local_60 [4];
  undefined1 local_5c [32];
  undefined1 local_3c [32];
  QPainterPath local_1c [4];
  QPainter local_18 [4];
  PenJoinStyle local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b407e;
  local_10 = ExceptionList;
  PVar1 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_64 = 0;
  local_14 = PVar1;
  QPainter::QPainter(local_18,(QPaintDevice *)(-(uint)(in_ECX != 0) & in_ECX + 8U));
  local_8 = 0;
  QPainter::setRenderHint(local_18,1,true);
  FUN_0050cac0(local_3c);
  FUN_0050c9c0(local_5c,local_3c);
  FUN_0050cde0(local_1c,local_3c);
  local_8._0_1_ = 1;
  FUN_0050d340(local_18,local_5c);
  QBrush::QBrush(local_60,(QColor *)(in_ECX + 0x30),1);
  local_8._0_1_ = 2;
  QPainter::setBrush(local_18,local_60);
  local_8._0_1_ = 1;
  QBrush::~QBrush(local_60);
  if (*(int *)(in_ECX + 100) < 1) {
    pQVar2 = (QPen *)QPen::QPen(local_68,0);
    local_8 = 5;
    uVar3 = 4;
  }
  else {
    QBrush::QBrush(local_60,(QColor *)(in_ECX + 0x40),1);
    local_8 = CONCAT31(local_8._1_3_,3);
    local_64 = 1;
    pQVar2 = (QPen *)QPen::QPen(local_6c,local_60,
                                (double)CONCAT44(1,(int)((ulonglong)(double)*(int *)(in_ECX + 100)
                                                        >> 0x20)),0x20,0x80,PVar1);
    local_8 = 4;
    uVar3 = 3;
  }
  local_64 = uVar3;
  QPainter::setPen(local_18,pQVar2);
  if ((uVar3 & 4) != 0) {
    uVar3 = uVar3 & 0xfffffffb;
    QPen::~QPen(local_68);
  }
  if ((uVar3 & 2) != 0) {
    uVar3 = uVar3 & 0xfffffffd;
    QPen::~QPen(local_6c);
  }
  local_8 = 1;
  if ((uVar3 & 1) != 0) {
    QBrush::~QBrush(local_60);
  }
  QPainter::drawPath(local_18,local_1c);
  QPainterPath::~QPainterPath(local_1c);
  QPainter::~QPainter(local_18);
  ExceptionList = local_10;
  return;
}

