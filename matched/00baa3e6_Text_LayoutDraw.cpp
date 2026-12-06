// STATUS: 8.2% full logic draft; frame differs (original uses push ebp; lea ebp,[esp-0x5c]; sub esp,0x88), x87 float code, branch order and register use still differ
// FLAGS: /O2 /Oy- /GS- /Gy
struct TextLayout {
  char pad_0[0x8];
  unsigned int flags_8;      // +0x08
  char pad_c[0x8];
  char enabled_14;           // +0x14
  char pad_15[0x1f];
  int field_34;              // +0x34
  char pad_38[0x10];
  unsigned short field_48;   // +0x48
  char pad_4a[0x9a];
  float field_e4;            // +0xe4
  float field_e8;            // +0xe8

  int LayoutDraw(int param_1, short* param_2, int param_3, unsigned int param_4,
                 int param_5, int* param_6, float param_7);
};

extern int DAT_01988bd4;
extern int DAT_01988bd0;

double __cdecl floor(double);
float __cdecl floorf(float);
int __cdecl Obj_ComputeScrollOffset();
int __cdecl Mem_AllocWithFloatConst(int size);
void __cdecl Release_IfNotNull();
void __cdecl SafeFree_Object();
int __cdecl Math_RoundToInt64(float v);
int __cdecl Math_RoundDoubleToInt64(double v);
void __cdecl Text_TokenizeLimited(short* text, unsigned int flags, int width, int scroll,
                                  int maxlines, short** out, int* outcount);
int __cdecl Text_SplitLines(short** text, unsigned int flags, int len, int width,
                            short** next, int* linewidth, short** lineend, int* hasbreak);
int __cdecl Table_GetWordByKey(int key);
short* __cdecl Table_GetOrCreateEntry(int key, float* out, int flag);
int __cdecl Obj_AllocSlotAndLink();
int __cdecl Draw_BlendColorAndSubmit(int, int, int, int, unsigned int, unsigned int);
int __cdecl Copy6DwordsIfLarge(void* src, void* dst, int off, int size);
int __cdecl Render_DrawWithMatrix(int, int, int, int*);

// FUNCTION: 00baa3e6
int TextLayout::LayoutDraw(int param_1, short* param_2, int param_3, unsigned int param_4,
                           int param_5, int* param_6, float param_7) {
  int iVar3;
  int iVar6;
  int iVar8;
  short* psVar4;
  short* psVar9;
  int uVar5;
  unsigned short uVar1;
  int local_c;
  int local_6c;
  int local_1c;
  int local_20;
  int local_2c;
  int local_40;
  int local_48;
  int local_4c;
  int local_54;
  int local_68;
  int local_10;
  int local_14;
  int local_30;
  int local_38;
  unsigned int local_5c;
  short* local_8;
  short* local_50;
  short* local_58;
  float local_24;
  float local_34;
  float local_3c;
  float local_28;
  float local_44;
  float local_18;
  float local_60;
  float fx;
  float fVar7;
  double dVar10;
  float local_8c, local_88, local_84, local_80;
  int local_7c;
  float local_78;
  int local_74;
  float local_70;
  int* piVar2;
  short sVar11;

  psVar9 = param_2;
  if (enabled_14 == 0) {
    return -0x7fff0001;
  }
  if (param_3 != 0 && param_2 != 0 && *param_2 != 0) {
    local_48 = Obj_ComputeScrollOffset();
    iVar3 = param_6[3] - param_6[1];
    local_2c = param_6[2] - param_6[0];
    if (iVar3 > 0 && local_2c > 0) {
      local_14 = 0;
      local_20 = 0;
      local_54 = 0;
      local_4c = 0;
      param_2 = (short*)iVar3;
      if (DAT_01988bd4 == 0) {
        if (param_3 < 0) {
          psVar4 = psVar9;
          do {
            sVar11 = *psVar4;
            psVar4 = psVar4 + 1;
          } while (sVar11 != 0);
          param_3 = ((int)psVar4 - (int)(psVar9 + 1)) >> 1;
        }
        local_6c = Mem_AllocWithFloatConst(param_3 * 0x14);
        local_4c = local_6c;
        if (local_4c == 0) {
          return -0x7ff8fff2;
        }
        Release_IfNotNull();
      } else {
        local_54 = DAT_01988bd0;
      }
      uVar5 = 0;
      if (local_48 != 0) {
        fx = ((float)(int)param_2 + param_7) / (float)local_48;
        fx = floorf(fx);
        uVar5 = Math_RoundToInt64(fx);
      }
      local_c = 0;
      local_40 = 0;
      if ((param_4 & 0x1000) != 0) {
        param_2 = 0;
        Text_TokenizeLimited(psVar9, param_4, local_2c, uVar5, -1, &param_2, &local_68);
        local_50 = *(short**)&field_34;
        dVar10 = floor((double)*(float*)&field_34);
        iVar6 = Math_RoundDoubleToInt64(dVar10);
        if (-iVar6 < param_5) {
          fVar7 = (float)param_5;
        } else {
          dVar10 = floor((double)*(float*)&field_34);
          iVar6 = Math_RoundDoubleToInt64(dVar10);
          fVar7 = (float)-iVar6;
        }
        local_c = (((int)fVar7 - (int)param_2 * local_48) + iVar3) / 2;
      }
      local_30 = 0;
      local_5c = local_5c & 0xffffff00;
      local_8 = psVar9;
      local_50 = 0;
      param_2 = (short*)param_3;
      local_10 = 0;
      local_6c = 0;
      while (*local_8 != 0 &&
             (iVar3 = Text_SplitLines(&local_8, param_4, (int)param_2, local_2c, &param_2,
                                      &local_10, &local_50, &local_6c)) >= 0 &&
             local_8 != 0) {
        param_5 = param_5 & 0xffffff;
        if (local_6c != 0 && (param_4 & 0x4000) != 0) {
          iVar3 = Table_GetWordByKey(0);
          if (iVar3 <= local_2c) {
            if (1 < (int)param_2) {
              iVar6 = local_2c - iVar3;
              do {
                if (local_10 <= iVar6) break;
                iVar8 = Table_GetWordByKey(0);
                local_10 = local_10 - iVar8;
                param_2 = (short*)((int)param_2 - 1);
              } while (1 < (int)param_2);
            }
            if (local_10 <= local_2c - iVar3) {
              local_10 = local_10 + iVar3;
              param_5 = param_5 | 0x1000000;
            }
          }
        }
        if ((param_4 & 0x400) == 0) {
          local_1c = param_6[0];
          if ((param_4 & 0x200) != 0) {
            local_1c = (local_1c - local_10) + local_2c;
          }
        } else {
          local_1c = (local_2c - local_10) / 2 + param_6[0];
        }
        local_38 = -(unsigned int)((flags_8 & 8) != 0);
        local_68 = (unsigned int)((param_5 >> 24) != 0) + (int)param_2;
        if (local_38 < local_68) {
          local_58 = (short*)(local_40 * 0x14 + local_4c);
          do {
            local_24 = 0.0f;
            if (local_38 == -1) {
              sVar11 = -2;
            } else if (local_38 < (int)param_2) {
              sVar11 = local_8[local_38];
            } else {
              sVar11 = 0x2026;
            }
            psVar9 = Table_GetOrCreateEntry(sVar11, &local_24, 0);
            if (psVar9 == 0) {
              psVar9 = Table_GetOrCreateEntry(0xffff, &local_24, 0);
              if (psVar9 == 0) {
                local_20 = -0x7fffbffb;
                goto LAB_00baaa98;
              }
            }
            local_24 = (float)floor((double)(local_24 + 0.5f));
            if (DAT_01988bd4 == 0) {
              sVar11 = *psVar9;
              if (sVar11 != -2) {
                local_40 = local_40 + 1;
                local_58[2] = 0;
                local_58[3] = 0;
                *local_58 = sVar11;
                if ((param_4 & 1) != 0) {
                  local_58[2] = 1;
                  local_58[3] = 0;
                }
                *(int*)(local_58 + 4) = *(int*)(param_1 + 200);
                *(float*)(local_58 + 6) = (float)local_1c;
                *(float*)(local_58 + 8) = ((float)local_c - param_7) - local_24;
                local_58 = local_58 + 10;
              }
            } else {
              dVar10 = floor((double)*(float*)(psVar9 + 4));
              piVar2 = param_6;
              local_60 = (float)dVar10 + (float)local_1c;
              if ((psVar9[0xe] & 0xff) == 0 || (sVar11 = psVar9[0x16]) == 0) {
                fx = (float)local_c - param_7;
              } else {
                if (sVar11 == 2) {
                  uVar1 = psVar9[0x1a];
                  fx = ((float)local_c - param_7) + field_e4;
                } else {
                  uVar1 = psVar9[0x1a];
                  if (sVar11 != 3) {
                    fx = ((float)local_c - param_7) +
                         ((field_e4 - field_e8) - (float)uVar1) * 0.5f;
                    goto LAB_00baa7ac;
                  }
                  fx = (((float)local_c - param_7) + field_e4) - field_e8;
                }
                fx = fx - (float)uVar1;
              }
LAB_00baa7ac:
              fx = fx - local_24;
              local_34 = (float)(unsigned short)psVar9[0x1a] + fx;
              if (*psVar9 == -2) {
                local_28 = (float)piVar2[2];
                local_3c = (float)local_10 + local_60;
                if (local_28 <= (float)local_10 + local_60) {
                  local_3c = local_28;
                }
                local_3c = local_3c + 1.0f;
              } else {
                local_3c = (float)(unsigned short)psVar9[0x19] + local_60;
              }
              if ((float)piVar2[1] <= local_34 && fx <= (float)piVar2[3]) {
                local_20 = Obj_AllocSlotAndLink();
                if (local_20 < 0) {
                  psVar9 = Table_GetOrCreateEntry(0xffff, 0, 0);
                  if (psVar9 == 0) { local_20 = -0x7fffbffb; goto LAB_00baaa98; }
                  iVar3 = Obj_AllocSlotAndLink();
                  if (iVar3 < 0) { local_20 = -0x7fffbffb; goto LAB_00baaa98; }
                }
                local_44 = *(float*)(psVar9 + 0x1e);
                local_28 = *(float*)(psVar9 + 0x22);
                fVar7 = (float)piVar2[1];
                if (fx < fVar7) {
                  fx = fVar7 - fx;
                  if ((psVar9[0xe] & 0xff) == 0) {
                    uVar1 = field_48;
                  } else {
                    uVar1 = psVar9[0x1a];
                    fx = (*(float*)(psVar9 + 0x22) - *(float*)(psVar9 + 0x1e)) * fx;
                  }
                  local_44 = fx / (float)uVar1 + local_44;
                  fx = fVar7;
                }
                fVar7 = (float)piVar2[3];
                local_18 = fVar7;
                if (fVar7 < local_34) {
                  local_34 = local_34 - fVar7;
                  if ((psVar9[0xe] & 0xff) == 0) {
                    uVar1 = field_48;
                  } else {
                    uVar1 = psVar9[0x1a];
                    local_34 = (*(float*)(psVar9 + 0x22) - *(float*)(psVar9 + 0x1e)) * local_34;
                  }
                  local_18 = (float)(unsigned int)uVar1;
                  local_28 = local_28 - local_34 / (float)(int)local_18;
                  local_34 = fVar7;
                }
                if ((psVar9[0xe] & 0xff) == 0) {
                  iVar3 = **(int**)(psVar9 + 0xc);
                } else {
                  iVar3 = *(int*)(psVar9 + 0x10);
                }
                if (local_30 == 0) {
                  local_30 = iVar3;
                } else if (local_30 != iVar3 || 0x257f < (unsigned int)((local_14 + 6) * 0x10)) {
                  local_20 = Draw_BlendColorAndSubmit(param_1, local_30, local_54, local_14, param_4, local_5c);
                  local_14 = 0;
                  local_30 = iVar3;
                }
                local_5c = (local_5c & 0xffffff00) | (unsigned char)psVar9[0xe];
                local_8c = local_60 - 0.5f;
                local_88 = fx - 0.5f;
                local_84 = local_3c - 0.5f;
                local_80 = local_34 - 0.5f;
                local_7c = *(int*)(psVar9 + 0x1c);
                local_78 = local_44;
                local_74 = *(int*)(psVar9 + 0x20);
                local_70 = local_28;
                iVar3 = Copy6DwordsIfLarge(&local_8c, &local_7c, local_14 * 0x10 + local_54,
                                           (600 - local_14) * 0x10);
                local_14 = local_14 + iVar3;
              }
            }
            local_1c = local_1c + (unsigned short)psVar9[1];
            local_38 = local_38 + 1;
          } while (local_38 < local_68);
        }
        local_c = local_c + local_48;
        if (local_8 == local_50 && *local_8 != 0) {
          local_8 = local_8 + 1;
        } else {
          local_8 = local_50;
        }
        if (param_3 < 0) {
          param_2 = (short*)-1;
        } else {
          param_2 = (short*)(param_3 - (int)param_2);
          param_3 = (int)param_2;
        }
        if ((float)param_6[3] < (float)local_c - param_7 || local_8 == 0) {
          break;
        }
      }
LAB_00baaa98:
      if (DAT_01988bd4 == 0) {
        if (local_4c == 0) {
          return local_20;
        }
        if (0 < local_40 && -1 < local_20) {
          local_20 = Render_DrawWithMatrix(param_1, local_4c, local_40, param_6);
        }
        Release_IfNotNull();
        SafeFree_Object();
        return local_20;
      }
      if (local_14 < 1) {
        return local_20;
      }
      if (local_30 == 0) {
        return local_20;
      }
      iVar3 = Draw_BlendColorAndSubmit(param_1, local_30, local_54, local_14, param_4, local_5c);
      return iVar3;
    }
  }
  return 0;
}
