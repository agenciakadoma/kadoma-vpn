// rea decompile_all
// name: FUN_004340a0
// address: 0x4340a0
// body: available
// range: 0x4340a0-0x434218 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_004340a0(QString *param_1,QString *param_2)

{
  QMapDataBase *this;
  bool bVar1;
  bool bVar2;
  int *piVar3;
  QMapDataBase *this_00;
  QMapNodeBase *this_01;
  int iVar4;
  int *in_ECX;
  int iVar5;
  int iVar6;
  
  *in_ECX = (int)shared_null_exref;
  do {
    if (param_1 == param_2) {
      return in_ECX;
    }
    piVar3 = (int *)FUN_00433ea0(*in_ECX);
    if ((*piVar3 != 1) && (*piVar3 != 0)) {
      this_00 = QMapDataBase::createData();
      iVar6 = *in_ECX;
      if (*(int *)(iVar6 + 0xc) != 0) {
        this_01 = (QMapNodeBase *)FUN_00436d10(this_00);
        *(QMapNodeBase **)(this_00 + 0xc) = this_01;
        QMapNodeBase::setParent(this_01,(QMapNodeBase *)(this_00 + 8));
        iVar6 = *in_ECX;
      }
      piVar3 = (int *)FUN_00433ea0(iVar6);
      if (*piVar3 == 0) {
LAB_00434138:
        this = (QMapDataBase *)*in_ECX;
        iVar6 = *(int *)(this + 0xc);
        if (iVar6 != 0) {
          QString::~QString((QString *)(iVar6 + 0xc));
          if (*(int *)(iVar6 + 4) != 0) {
            FUN_00436ed0();
          }
          if (*(int *)(iVar6 + 8) != 0) {
            FUN_00436ed0();
          }
          QMapDataBase::freeTree(this,*(QMapNodeBase **)(this + 0xc),4);
        }
        QMapDataBase::freeData(this);
      }
      else if (*piVar3 != -1) {
        piVar3 = (int *)FUN_00433eb0(iVar6);
        LOCK();
        iVar6 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar6 == 1) goto LAB_00434138;
      }
      *in_ECX = (int)this_00;
      QMapDataBase::recalcMostLeftNode(this_00);
    }
    iVar5 = 0;
    bVar1 = true;
    iVar6 = *(int *)(*in_ECX + 0xc);
    iVar4 = *in_ECX + 8;
    if (iVar6 == 0) {
LAB_004341ef:
      FUN_00436e20(param_1,param_1 + 4,iVar4,bVar1);
    }
    else {
      do {
        iVar4 = iVar6;
        bVar1 = operator<((QString *)(iVar4 + 0xc),param_1);
        if (bVar1) {
          iVar6 = *(int *)(iVar4 + 8);
        }
        else {
          iVar6 = *(int *)(iVar4 + 4);
          iVar5 = iVar4;
        }
        bVar1 = !bVar1;
      } while (iVar6 != 0);
      if ((iVar5 == 0) || (bVar2 = operator<(param_1,(QString *)(iVar5 + 0xc)), bVar2))
      goto LAB_004341ef;
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(param_1 + 4);
    }
    param_1 = param_1 + 8;
  } while( true );
}

