// rea decompile_all
// name: FUN_0050d340
// address: 0x50d340
// body: available
// range: 0x50d340-0x50d663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0050d340(QPainter *param_1,QRectF *param_2)

{
  QColor *this;
  int iVar1;
  double *pdVar2;
  int iVar3;
  int iVar4;
  QRectF *pQVar5;
  int in_ECX;
  double *pdVar6;
  double dVar7;
  double dVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  SizeMode SVar12;
  undefined1 local_c8 [32];
  double local_a8;
  double local_a0 [3];
  undefined8 local_88;
  QPainter *local_80;
  QRectF *local_7c;
  QColor *local_78;
  QRectF local_74 [32];
  QRectF local_54 [32];
  QColor local_34 [16];
  QColor local_24 [16];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b3fb7;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_24 + 0x20);
  ExceptionList = &local_10;
  local_80 = param_1;
  local_7c = param_2;
  if (0 < *(int *)(in_ECX + 0x68)) {
    local_78 = (QColor *)(in_ECX + 0x50);
    iVar1 = QColor::alpha(local_78);
    if (0 < iVar1) {
      local_a0[1] = QRectF::height(param_2);
      local_a0[1] = local_a0[1] * 0.5;
      local_88 = local_a0[1];
      dVar8 = QRectF::width(param_2);
      local_a0[2] = dVar8 * 0.5;
      local_a0[0] = (double)*(int *)(in_ECX + 0x60);
      pdVar2 = local_a0 + 2;
      if (local_88 <= dVar8 * 0.5) {
        pdVar2 = local_a0 + 1;
      }
      pdVar6 = local_a0;
      if (*pdVar2 <= (double)*(int *)(in_ECX + 0x60)) {
        pdVar6 = pdVar2;
      }
      local_88 = (double)CONCAT44(pdVar6,(undefined4)local_88);
      local_a8 = *pdVar6;
      QRectF::translated(local_7c,(double)CONCAT44(SUB84((double)*(int *)(in_ECX + 0x6c),0),local_54
                                                  ),
                         (double)CONCAT44(SUB84((double)*(int *)(in_ECX + 0x70),0),
                                          (int)((ulonglong)(double)*(int *)(in_ECX + 0x6c) >> 0x20))
                        );
      iVar3 = (int)(*(int *)(in_ECX + 0x68) + (*(int *)(in_ECX + 0x68) >> 0x1f & 3U)) >> 2;
      iVar1 = 3;
      if (3 < iVar3) {
        iVar1 = iVar3;
      }
      QPainter::setPen(local_80,0);
      this = local_78;
      if (0 < iVar1) {
        local_7c = (QRectF *)(iVar1 * 4);
        do {
          QColor::QColor(local_24,this);
          iVar4 = QColor::alpha(this);
          iVar3 = 1;
          if (1 < iVar4 / (int)local_7c) {
            iVar3 = iVar4 / (int)local_7c;
          }
          QColor::setAlpha(local_24,iVar3);
          QBrush::QBrush((QBrush *)&local_78,local_24,1);
          local_8 = 0;
          QPainter::setBrush(local_80,(QBrush *)&local_78);
          local_8 = 0xffffffff;
          QBrush::~QBrush((QBrush *)&local_78);
          dVar8 = (double)iVar1;
          SVar12 = (SizeMode)((ulonglong)(dVar8 * 1.45) >> 0x20);
          uVar10 = SUB84(dVar8 * 1.8,0);
          uVar11 = (undefined4)((ulonglong)(dVar8 * 1.8) >> 0x20);
          QRectF::adjusted(local_54,(double)CONCAT44(uVar10,local_74),
                           (double)(CONCAT44(SUB84(dVar8 * 0.35,0),uVar11) ^ 0x80000000),
                           (double)CONCAT44(uVar10,(int)((ulonglong)(dVar8 * 0.35) >> 0x20)),
                           (double)CONCAT44(SUB84(dVar8 * 1.45,0),uVar11));
          uVar9 = (uint)((ulonglong)((double)iVar1 + local_a8) >> 0x20);
          QPainter::drawRoundedRect
                    (local_80,local_74,(double)CONCAT44(SUB84((double)iVar1 + local_a8,0),uVar9),
                     (double)(ulonglong)uVar9,SVar12);
          local_7c = local_7c + -4;
          iVar1 = iVar1 + -1;
        } while (0 < iVar1);
        pdVar6 = local_88._4_4_;
      }
      QColor::QColor(local_34,this);
      iVar3 = QColor::alpha(this);
      iVar1 = 1;
      if (1 < iVar3 / 5) {
        iVar1 = iVar3 / 5;
      }
      QColor::setAlpha(local_34,iVar1);
      QBrush::QBrush((QBrush *)&local_78,local_34,1);
      local_8 = 1;
      QPainter::setBrush(local_80,(QBrush *)&local_78);
      local_8 = 0xffffffff;
      QBrush::~QBrush((QBrush *)&local_78);
      dVar7 = *pdVar6 + 1.0;
      SVar12 = 0;
      dVar8 = dVar7;
      pQVar5 = (QRectF *)
               QRectF::adjusted(local_54,(double)ZEXT48(local_c8),1.5909787778453e-314,
                                5.29980882362664e-315,5.29980882362664e-315);
      QPainter::drawRoundedRect(local_80,pQVar5,dVar7,dVar8,SVar12);
    }
  }
  ExceptionList = local_10;
  return;
}

